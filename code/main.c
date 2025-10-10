#include <stdio.h>

int main()
{
    // ============================================
    // VARIÁVEIS
    // ============================================
    float dslc = 0;        // deslocamento (km)
    float tmp_usr_hr = 0;  // tempo informado em horas (entrada)
    float tmp_usr_min = 0; // tempo convertido para minutos (caso necessário)
    int tmp_hr = 0;        // parte inteira das horas
    int tmp_min_rest = 0;  // minutos restantes

    float vld_md = 0;      // velocidade média (km/h)
    float atm_gsl = 12.25; // autonomia gasolina (km/L)
    float atm_etn = 8.75;  // autonomia etanol (km/L)
    float vlr_gsl = 0;     // valor litro gasolina
    float vlr_etn = 0;     // valor litro etanol
    float cap_tnk = 48.0;  // capacidade tanque (L)
    float qnt_ltr = 0;     // quantidade abastecida (L)
    float ltr_atual = 0;   // litros já existentes no tanque
    float ltr_total = 0;   // total disponível após abastecimento
    float cns_gsl = 0;     // consumo gasolina (L)
    float cns_etn = 0;     // consumo etanol (L)
    float cst_gsl = 0;     // custo total gasolina (R$)
    float cst_etn = 0;     // custo total etanol (R$)
    float dif = 0;         // diferença de velocidade p/ ajuste da autonomia
    int chk = 0;           // verificação de entrada

    // =====================
    // ENTRADA DE DADOS
    // =====================
    printf("===== COMPUTADOR DE BORDO - FIAT UNO WAY 1.0 2016 FLEX =====\n\n");

    // Valor litro gasolina
    do
    {
        printf("Digite o valor do litro da gasolina no seu posto de combustivel (R$): ");
        chk = scanf("%f", &vlr_gsl);
        while (getchar() != '\n');
        if (chk != 1 || vlr_gsl <= 0)
            printf("Entrada invalida! Informe um numero positivo.\n");
    } while (chk != 1 || vlr_gsl <= 0);

    // Valor litro etanol
    do
    {
        printf("Digite o valor do litro do etanol no seu posto de combustivel (R$): ");
        chk = scanf("%f", &vlr_etn);
        while (getchar() != '\n');
        if (chk != 1 || vlr_etn <= 0)
            printf("Entrada invalida! Informe um numero positivo.\n");
    } while (chk != 1 || vlr_etn <= 0);

    // Litros já existentes no tanque
    do
    {
        printf("Digite quantos litros ja existem atualmente no tanque (L): ");
        chk = scanf("%f", &ltr_atual);
        while (getchar() != '\n');
        if (chk != 1 || ltr_atual < 0 || ltr_atual > cap_tnk)
            printf("Entrada invalida! Informe um valor entre 0 e %.2f.\n", cap_tnk);
    } while (chk != 1 || ltr_atual < 0 || ltr_atual > cap_tnk);

    // Quantidade abastecida
    do
    {
        printf("Digite a quantidade de litros abastecidos (L): ");
        chk = scanf("%f", &qnt_ltr);
        while (getchar() != '\n');
        if (chk != 1 || qnt_ltr < 0 || (ltr_atual + qnt_ltr) > cap_tnk)
            printf("Entrada invalida! O total nao pode ultrapassar %.2f litros.\n", cap_tnk);
    } while (chk != 1 || qnt_ltr < 0 || (ltr_atual + qnt_ltr) > cap_tnk);

    // Soma total de combustível no tanque
    ltr_total = ltr_atual + qnt_ltr;

    // Distância
    do
    {
        printf("Digite o deslocamento total (km): ");
        chk = scanf("%f", &dslc);
        while (getchar() != '\n');
        if (chk != 1 || dslc <= 1)
            printf("Entrada invalida! Informe um numero acima de 1.\n");
    } while (chk != 1 || dslc <= 1);

    // Tempo estimado em horas
    do
    {
        printf("Digite o tempo estimado de viagem (em horas): ");
        chk = scanf("%f", &tmp_usr_hr);
        while (getchar() != '\n');
        if (chk != 1 || tmp_usr_hr <= 0)
            printf("Entrada invalida! Informe um numero acima de 0.\n");
    } while (chk != 1 || tmp_usr_hr <= 0);

    // ====================
    // REGRA DE NEGÓCIO
    // ====================

    // Se o valor for menor que 1 hora, considerar o decimal como minutos
    if (tmp_usr_hr < 1.0)
    {
        tmp_usr_min = tmp_usr_hr * 60.0;
        tmp_usr_hr = tmp_usr_min / 60.0; // converte de volta para horas
    }
    else
    {
        tmp_usr_min = tmp_usr_hr * 60.0;
    }

    // Separar horas e minutos
    tmp_hr = (int)tmp_usr_hr;
    tmp_min_rest = (int)((tmp_usr_hr - tmp_hr) * 60);

    // Cálculo da velocidade média
    vld_md = dslc / tmp_usr_hr;

    // Ajuste da autonomia conforme velocidade média
    dif = vld_md - 80;
    if (dif > 0)
    {
        atm_gsl -= (dif / 5) * 0.5;
        atm_etn -= (dif / 5) * 0.5;
    }
    else
    {
        atm_gsl += (-dif / 5) * 0.3;
        atm_etn += (-dif / 5) * 0.3;
    }

    // Limite mínimo de autonomia
    if (atm_gsl < 5)
        atm_gsl = 5;
    if (atm_etn < 4)
        atm_etn = 4;

    // Cálculo de consumo e custo
    cns_gsl = dslc / atm_gsl;
    cns_etn = dslc / atm_etn;
    cst_gsl = cns_gsl * vlr_gsl;
    cst_etn = cns_etn * vlr_etn;

    // =================
    // SAÍDA DE DADOS
    // =================
    printf("\n===== RELATORIO FINAL =====\n");
    printf("Distancia total: %.2f km\n", dslc);
    printf("Tempo estimado: %.2f h - %dh %dmin\n", tmp_usr_hr, tmp_hr, tmp_min_rest);
    printf("Velocidade media real: %.2f km/h\n", vld_md);
    printf("Combustivel total no tanque apos abastecer: %.2f L\n", ltr_total);
    printf("Custo total - Gasolina: R$ %.2f | Etanol: R$ %.2f\n", cst_gsl, cst_etn);

    // Status de combustível
    if (ltr_total < cns_gsl && ltr_total < cns_etn)
        printf("\nStatus: COMBUSTIVEL INSUFICIENTE para a viagem.\n");
    else
        printf("\nStatus: COMBUSTIVEL SUFICIENTE para a viagem.\n");

    // Combustível mais vantajoso
    if (cst_gsl < cst_etn)
        printf("Melhor combustivel: GASOLINA\n");
    else if (cst_etn < cst_gsl)
        printf("Melhor combustivel: ETANOL\n");
    else
        printf("Ambos os combustiveis possuem o mesmo custo final.\n");

    return 0;
}
