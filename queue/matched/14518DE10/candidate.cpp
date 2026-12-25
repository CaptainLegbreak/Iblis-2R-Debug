// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14518DE10;
struct Object_14518DE10_1;
struct Object_14518DE10
{
    unsigned char n00;                  // 0x00
};
struct Object_14518DE10_1
{
    void* p00;                          // 0x00
};

bool sub_00000001403BD2B0(void*, void*);   // 0x00000001403BD2B0
void* sub_00000001403C0520(void*);   // 0x00000001403C0520
void sub_00000001403C05B0(void*);   // 0x00000001403C05B0
bool sub_0000000145195BB0(char*, char);   // 0x0000000145195BB0

// 0x000000014518DE10
void* sub_000000014518DE10(Object_14518DE10_1* pArg1, void* pArg2, void* pArg3, char nArg4)
{
    for (; sub_00000001403BD2B0(&pArg2, &pArg3); sub_00000001403C05B0(&pArg2))
    {
        if (sub_0000000145195BB0(&nArg4, (char)((Object_14518DE10*)sub_00000001403C0520(&pArg2))->n00))
        {
            break;
        }
    }
    pArg1->p00 = pArg2;
    return pArg1;
}
