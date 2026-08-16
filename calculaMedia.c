#include <stdio.h>

int main()
{
    int tv_2020, noteb_2020, smart_2020;
    int tv_2021, noteb_2021, smart_2021;
    int tv_2022, noteb_2022, smart_2022;

    float media_2020;
    float media_2021;
    float media_2022;
    float media_total;

    // Entrada dos dados
    printf("Digite as vendas de TV, Notebook e Smartphone de 2020:\n");
    scanf("%d %d %d", &tv_2020, &noteb_2020, &smart_2020);

    printf("Digite as vendas de TV, Notebook e Smartphone de 2021:\n");
    scanf("%d %d %d", &tv_2021, &noteb_2021, &smart_2021);

    printf("Digite as vendas de TV, Notebook e Smartphone de 2022:\n");
    scanf("%d %d %d", &tv_2022, &noteb_2022, &smart_2022);

    // Cálculo das médias
    media_2020 = (tv_2020 + noteb_2020 + smart_2020) / 3.0;
    media_2021 = (tv_2021 + noteb_2021 + smart_2021) / 3.0;
    media_2022 = (tv_2022 + noteb_2022 + smart_2022) / 3.0;

    // Média total
    media_total = (media_2020 + media_2021 + media_2022) / 3.0;

    // Exibição dos resultados
    printf("\n===== RESULTADOS =====\n");
    printf("Media de 2020: %.2f\n", media_2020);
    printf("Media de 2021: %.2f\n", media_2021);
    printf("Media de 2022: %.2f\n", media_2022);
    printf("Media total: %.2f\n", media_total);

    // Identificação da maior média
    if (media_2020 > media_2021 && media_2020 > media_2022)
    {
        printf("O ano com a maior media foi 2020.\n");
    }
    else if (media_2021 > media_2020 && media_2021 > media_2022)
    {
        printf("O ano com a maior media foi 2021.\n");
    }
    else if (media_2022 > media_2020 && media_2022 > media_2021)
    {
        printf("O ano com a maior media foi 2022.\n");
    }
    else
    {
        printf("Houve empate entre dois ou mais anos.\n");
    }

    return 0;
}