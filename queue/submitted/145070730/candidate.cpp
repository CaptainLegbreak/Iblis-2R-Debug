// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145070730;
struct Object_145070730_1;
struct Object_145070730_2;
struct Object_145070730_3;
struct Object_145070730_3
{
    char _unk0x00[0x28];
};
struct Object_145070730_2
{
    void* _unk0x00[3];
};
struct Object_145070730_1
{
    void* _unk0x00[2];
};
struct Object_145070730
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000145063D40(void*, void*);   // 0x0000000145063D40
void sub_0000000145070920(void*, void*, void*, short, int, void*);   // 0x0000000145070920
void* sub_000000014509CB70(void*, void*, void*, void*, void*);   // 0x000000014509CB70
void* sub_000000014509F890(void*);   // 0x000000014509F890
void* sub_00000001450A2920(void*, void*, void*);   // 0x00000001450A2920
void sub_00000001450CDFC0(void*);   // 0x00000001450CDFC0
void sub_00000001450CE0F0(void*);   // 0x00000001450CE0F0
void* sub_00000001450D5C90(void*, void*);   // 0x00000001450D5C90
void* sub_000000014511F740(void*);   // 0x000000014511F740
bool sub_0000000145121530(void*);   // 0x0000000145121530
void sub_0000000145122EF0(void*, void*);   // 0x0000000145122EF0

// 0x0000000145070730
void sub_0000000145070730(Object_145070730* pArg1, void* pArg2, void* pArg3, unsigned short nArg4, void* pArg5, void* pArg6)
{
    if (!sub_0000000145121530(&pArg1->n18))
    {
        void* pLocal1 = *(void**)sub_000000014511F740(&pArg1->n18);
        int nLocal2 = *(int*)sub_000000014509F890(&pArg5);
        int nLocal3 = nLocal2;
        unsigned short nLocal4 = nArg4;
        sub_0000000145070920(pLocal1, pArg2, pArg3, nLocal4, nLocal3, pArg6);
        return;
    }
    Object_145070730_1 tLocal5;
    sub_000000014509CB70(&tLocal5, pArg2, pArg3, &nArg4, sub_000000014509F890(&pArg5));
    sub_00000001450D5C90(pArg6, &tLocal5);
    Object_145070730* pLocal6 = pArg1;
    Object_145070730_2 tLocal7;
    Object_145070730_2* pLocal8 = &tLocal7;
    Object_145070730_3 tLocal9;
    sub_0000000145063D40(&tLocal9, sub_00000001450A2920(pLocal8, &tLocal5, pArg6));
    sub_0000000145122EF0(pLocal6, &tLocal9);
    sub_00000001450CDFC0(&tLocal9);
    sub_00000001450CE0F0(&tLocal5);
}
