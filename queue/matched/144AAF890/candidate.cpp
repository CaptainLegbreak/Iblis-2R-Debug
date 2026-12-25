// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AAF890;
struct Object_144AAF890_1;
struct Object_144AAF890_2;
struct Object_144AAF890_3;
struct Object_144AAF890_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144AAF890_2
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
    unsigned char n80;                      // 0x80
};
struct Object_144AAF890_1
{
    void* _unk0x00[2];
};
struct Object_144AAF890
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7F];
    void* p88;                              // 0x88
    unsigned char n90;                      // 0x90
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_000000014359FF60(void*);   // 0x000000014359FF60
int sub_0000000143668DC0(void*, int, ...);   // 0x0000000143668DC0
int sub_0000000143670F10(void*, void*);   // 0x0000000143670F10
int sub_0000000143671A50(void*, void*);   // 0x0000000143671A50
bool sub_0000000144AB2CD0(void*, void*);   // 0x0000000144AB2CD0
void* sub_0000000144AB2E90(void*);   // 0x0000000144AB2E90
void* sub_0000000144AB2EB0(void*);   // 0x0000000144AB2EB0
void* sub_0000000144AB6520(void*, void*);   // 0x0000000144AB6520
void* sub_0000000144AB6640(void*, void*, void*);   // 0x0000000144AB6640

// 0x0000000144AAF890
bool sub_0000000144AAF890(Object_144AAF890* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n08;
    void* pLocal2;
    sub_0000000144AB6640(pLocal1, &pLocal2, &nArg2);
    void* pLocal3 = &pArg1->n08;
    Object_144AAF890_1 tLocal4;
    int nLocal5;
    if (sub_0000000144AB2CD0(&pLocal2, sub_0000000144AB6520(pLocal3, &tLocal4)))
    {
        Object_144AAF890_2* pLocal6 = (Object_144AAF890_2*)(&((Object_144AAF890_3*)sub_0000000144AB2EB0(&pLocal2))->n08);
        if (!sub_00000001403975D0(sub_0000000144AB2E90(&pLocal6->n80)))
        {
            void* pLocal7 = sub_000000014033DC20(sub_0000000144AB2E90(&pLocal6->n80));
            void* pLocal8 = pLocal6->p78;
            nLocal5 = sub_0000000143668DC0(pLocal8, 0x2714, pLocal7);
        }
        sub_0000000143670F10(pArg1->p88, pLocal6->p78);
        int nLocal9;
        sub_0000000143671A50(pArg1->p88, &nLocal9);
        pArg1->n90 = 0;
    }
    if (0)
        sub_000000014359FF60(&nLocal5);
    return true;
}
