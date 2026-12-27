// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D9F3F0;
struct Object_140D9F3F0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
void sub_0000000140EA3030(void*, void*, int, int);   // 0x0000000140EA3030
void sub_0000000140EA3050(void*, void*, int, int);   // 0x0000000140EA3050

// 0x0000000140D9F3F0
void sub_0000000140D9F3F0(Object_140D9F3F0* pArg1, void* pArg2, int nArg3, int nArg4, unsigned int nArg5)
{
    int nLocal1 = sub_00000001403A8E10(pArg1->n106, nArg5);
    if (nLocal1 != 201)
    {
        if (nLocal1 != 331)
        {
            return;
        }
        sub_0000000140EA3050(pArg1, pArg2, nArg3, nArg4);
        return;
    }
    sub_0000000140EA3030(pArg1, pArg2, nArg3, nArg4);
}
