// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F26A40;
struct Object_143F26A40
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
};

void sub_0000000143FB4580(void*, unsigned short, unsigned char);   // 0x0000000143FB4580

// 0x0000000143F26A40
void sub_0000000143F26A40(Object_143F26A40* pArg1, unsigned short nArg2, unsigned char nArg3)
{
    if (pArg1->p170)
    {
        void* pLocal1 = pArg1->p170;
        sub_0000000143FB4580(pLocal1, nArg2, nArg3);
    }
}
