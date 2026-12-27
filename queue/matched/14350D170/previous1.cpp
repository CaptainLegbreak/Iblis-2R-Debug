// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14350C9A0_1;
struct Object_143515100_1;
struct Object_1435154C0;
struct Object_1435154C0_1;
struct Object_143515C90;
struct Object_143515100_1
{
    int n00;                                // 0x00
    char _unk0x04[0x50B4];
    Object_1435154C0* ap50B8[1];            // 0x50B8
};

int sub_000000014350C830(void*);   // 0x000000014350C830
void sub_000000014350C8E0(void*);   // 0x000000014350C8E0
void sub_000000014350C9A0(Object_14350C9A0_1*, int);   // 0x000000014350C9A0
void sub_000000014350CAA0(void*, unsigned char);   // 0x000000014350CAA0
int sub_0000000143515100(Object_143515100_1*, void*, int);   // 0x0000000143515100
void sub_00000001435154C0(Object_1435154C0_1*, Object_1435154C0*);   // 0x00000001435154C0
int sub_0000000143515C90(Object_143515C90*, int, int);   // 0x0000000143515C90

// 0x000000014350D170
int sub_000000014350D170(Object_143515100_1* pArg1, Object_143515C90* pArg2, unsigned char* pArg3, int nArg4, unsigned char nArg5)
{
    sub_000000014350CAA0(pArg1, nArg5);
    pArg1->n00 = !nArg5 ? 1 : 0;
    if (!sub_0000000143515C90(pArg2, nArg5, 8))
        return -1;
    unsigned char* pLocal1 = pArg3;
    while (nArg4-- != 0)
    {
        int nLocal2 = *pLocal1;
        ++pLocal1;
        if (!pArg1->ap50B8[nLocal2])
        {
            sub_0000000143515100(pArg1, pArg2, 257);
            if (!sub_0000000143515C90(pArg2, nLocal2, 8))
                return -1;
            sub_000000014350C9A0((Object_14350C9A0_1*)pArg1, nLocal2);
            if (pArg1->n00 == 0)
                sub_00000001435154C0((Object_1435154C0_1*)pArg1, pArg1->ap50B8[nLocal2]);
        }
        else
            sub_0000000143515100(pArg1, pArg2, nLocal2);
        if (pArg1->n00 != 0)
            sub_00000001435154C0((Object_1435154C0_1*)pArg1, pArg1->ap50B8[nLocal2]);
    }
    sub_0000000143515100(pArg1, pArg2, 256);
    sub_000000014350C8E0(pArg2);
    return sub_000000014350C830(pArg2);
}
