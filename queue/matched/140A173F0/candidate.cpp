// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A173F0;
struct Object_140A173F0
{
    char _unk0x00[0x298];
    unsigned char n298;                 // 0x298
};

bool sub_0000000140A11750(void*, void*);   // 0x0000000140A11750

// 0x0000000140A173F0
void* sub_0000000140A173F0(Object_140A173F0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A173F0*)(&pArg1->n298))
    {
        if (sub_0000000140A11750(&pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
