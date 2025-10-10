Computador de Bordo - Fiat Uno Way 1.0 2016 FLEX

Este projeto simula o funcionamento de um computador de bordo automotivo, desenvolvido em linguagem C pura, utilizando apenas lógica sequencial e estruturas de controle.
O sistema calcula e exibe informações sobre consumo de combustível, quilometragem, tempo de viagem, custo total e combustível mais vantajoso para o trajeto.

Funcionalidades Principais
Monitoramento da distância total percorrida.
Cálculo da velocidade média real.
Ajuste automático da autonomia conforme a velocidade média.
Estimativa de consumo e custo total para gasolina e etanol.
Indicação do combustível mais econômico.
Verificação da suficiência de combustível.
Exibição do tempo total de viagem em horas e minutos.

Estrutura do Código
O código está dividido em quatro seções:
Variáveis: definição de todas as variáveis utilizadas, com nomes abreviados e comentários explicativos.
Entrada de Dados: coleta e validação das informações do usuário (valores de combustível, distância, tempo, etc.).
Regra de Negócio: cálculos principais (velocidade, autonomia, consumo e custo).
Saída de Dados: geração de um relatório final com os resultados e recomendações.

Execução
Pré-requisitos:
Compilador C (ex.: MinGW) configurado no PATH.
VS Code com as extensões C/C++ e C/C++ Compiler Run instaladas.
Para executar:
Pressione F6 ou clique em Run Compiler no VS Code.

Exemplo de Uso
Entradas:
Valor litro gasolina: 6.27
Valor litro etanol: 4.89
Quantidade abastecida: 30
Deslocamento: 200
Tempo estimado: 150

Saída:
Velocidade média: 80 km/h
Custo total: Gasolina R$ 102,40 | Etanol R$ 111,89
Combustível mais vantajoso: Gasolina
Fórmulas Principais
Velocidade média: vld_md = dslc / tmp_usr_hr
Autonomia ajustada: atm_gsl -= (dif / 5) * 0.5
Consumo total: cns_gsl = dslc / atm_gsl
Custo total: cst_gsl = cns_gsl * vlr_gsl

