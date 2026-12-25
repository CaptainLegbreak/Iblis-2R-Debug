// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_000000014051ED70();   // 0x000000014051ED70
bool sub_000000014054FCF0(void*);   // 0x000000014054FCF0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140724A10(void*, int, unsigned char);   // 0x0000000140724A10
int sub_0000000140725050(void*);   // 0x0000000140725050
void* sub_000000014088F7E0(void*, void*);   // 0x000000014088F7E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140725200
void sub_0000000140725200(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140725050(pArg1);
    if (nLocal1 >= 0)
    {
        bool bLocal2 = sub_000000014054FCF0(pArg2);
        if (!sub_00000001404032B0(30))
            bLocal2 = bLocal2 && sub_000000014051ED70();
        sub_0000000140724A10(pArg1, nLocal1, bLocal2);
        return;
    }
    sub_000000014088F7E0(pArg1, pArg2);
}
