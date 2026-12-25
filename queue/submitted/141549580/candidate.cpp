// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141549580;
struct Object_141549580
{
    void* _unk0x00[6];
};

void* sub_00000001415494F0(void*);   // 0x00000001415494F0

// 0x0000000141549580
void* sub_0000000141549580(void* pArg1, void* pArg2, void* pArg3)
{
    while (pArg1 != pArg2)
    {
        pArg2 = (char*)pArg2 - 48;
        pArg3 = (char*)pArg3 - 48;
        *(Object_141549580*)pArg3 = *(Object_141549580*)sub_00000001415494F0(pArg2);
    }
    return pArg3;
}
