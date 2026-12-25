// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1403BE220;
struct Object_1403BE220_1;
struct Object_1403BE220
{
    unsigned char n00;                  // 0x00
};
struct Object_1403BE220_1
{
    void* p00;                          // 0x00
};

bool sub_00000001403BD2B0(void*, void*);   // 0x00000001403BD2B0
void* sub_00000001403C0520(void*);   // 0x00000001403C0520
void sub_00000001403C05B0(void*);   // 0x00000001403C05B0

// 0x00000001403BE220
void* sub_00000001403BE220(Object_1403BE220_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_00000001403BD2B0(&pArg2, &pArg3); sub_00000001403C05B0(&pArg2))
    {
        if (((bool (*)(unsigned char))pArg4)(((Object_1403BE220*)sub_00000001403C0520(&pArg2))->n00))
        {
            break;
        }
    }
    pArg1->p00 = pArg2;
    return pArg1;
}
