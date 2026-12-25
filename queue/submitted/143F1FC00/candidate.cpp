// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F1FC00;
struct Object_143F1FC00
{
    char _unk0x00[0x850];
    void* p850;                         // 0x850
};

void sub_0000000143F1EC50(void*, unsigned char);   // 0x0000000143F1EC50

// 0x0000000143F1FC00
void sub_0000000143F1FC00(Object_143F1FC00* pArg1, unsigned char nArg2)
{
    if (pArg1->p850)
    {
        void* pLocal1 = pArg1->p850;
        sub_0000000143F1EC50(pLocal1, nArg2);
    }
}
