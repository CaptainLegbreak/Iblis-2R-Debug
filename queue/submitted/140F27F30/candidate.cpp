// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F27F30;
struct Object_140F27F30
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    unsigned short n28;                 // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                 // 0x30
};

void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360

// 0x0000000140F27F30
void sub_0000000140F27F30(void* pArg1, Object_140F27F30* pArg2)
{
    short nLocal1 = (short)pArg2->n28;
    unsigned short nLocal2 = pArg2->n30;
    if (nLocal1 == 367 && nLocal2 == 664)
    {
        sub_00000001409A5220(sub_0000000140BC9360(pArg2->p00, pArg2->p18), 24, 0);
    }
}
