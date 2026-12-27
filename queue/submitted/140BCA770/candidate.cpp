// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct Object_140BCA770;
struct Object_140BCA770
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    char _unk0x10[0x2AC];
    unsigned char n2BC;                     // 0x2BC
    unsigned char n2BD;                     // 0x2BD
    char _unk0x2BE[0xA];
    unsigned char n2C8;                     // 0x2C8
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BCA770
int sub_0000000140BCA770(Object_140BCA770* pArg1, ROOM* pArg2)
{
    unsigned char nLocal1 = pArg1->n2BC;
    unsigned char nLocal2 = pArg1->n2BD;
    unsigned char nLocal3 = pArg1->n2C8;
    int nLocal4;
    if (nLocal3 < nLocal1)
    {
        int nLocal5 = pArg1->n0C;
        if (nLocal5 != 0)
        {
            int nLocal6 = pArg1->n04;
            nLocal4 = sub_0000000140491090(sub_000000014090DF90(pArg2), 100);
            if (nLocal4 < nLocal6 * 100 / nLocal5)
                return 0;
        }
    }
    if (nLocal3 < nLocal2)
    {
        nLocal4 = sub_0000000140491090(sub_000000014090DF90(pArg2), 100);
        if (nLocal4 <= 5)
            return 0;
    }
    nLocal4 = sub_0000000140491090(sub_000000014090DF90(pArg2), 100);
    if (nLocal4 <= 35)
        return 1;
    return 2;
}
