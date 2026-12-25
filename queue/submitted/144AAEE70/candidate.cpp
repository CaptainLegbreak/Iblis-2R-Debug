// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AAEE70;
struct Object_144AAEE70_1;
struct Object_144AAEE70_2;
struct Object_144AAEE70_3;
struct Object_144AAEE70_3
{
    void* _unk0x00[2];
};
struct Object_144AAEE70_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144AAEE70_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    void* p78;                              // 0x78
    char _unk0x80[0x10];
    unsigned char n90;                      // 0x90
};
struct Object_144AAEE70
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7F];
    void* p88;                              // 0x88
};

int sub_0000000143671220(void*, void*);   // 0x0000000143671220
void sub_0000000144AAF520(void*);   // 0x0000000144AAF520
void* sub_0000000144AAFF30(void*, void*);   // 0x0000000144AAFF30
bool sub_0000000144AB2CD0(void*, void*);   // 0x0000000144AB2CD0
bool sub_0000000144AB2E40(void*);   // 0x0000000144AB2E40
void* sub_0000000144AB2EB0(void*);   // 0x0000000144AB2EB0
void sub_0000000144AB3300(void*, int, void*, void*);   // 0x0000000144AB3300
void* sub_0000000144AB6520(void*, void*);   // 0x0000000144AB6520
void* sub_0000000144AB65A0(void*, void*, void*);   // 0x0000000144AB65A0
void* sub_0000000144AB6640(void*, void*, void*);   // 0x0000000144AB6640

// 0x0000000144AAEE70
void* sub_0000000144AAEE70(Object_144AAEE70* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n08;
    void* pLocal2;
    sub_0000000144AB6640(pLocal1, &pLocal2, &nArg2);
    void* pLocal3 = &pArg1->n08;
    void* pLocal4;
    if (sub_0000000144AB2CD0(&pLocal2, sub_0000000144AB6520(pLocal3, &pLocal4)))
    {
        Object_144AAEE70_1* pLocal5 = (Object_144AAEE70_1*)(&((Object_144AAEE70_2*)sub_0000000144AB2EB0(&pLocal2))->n08);
        sub_0000000144AAFF30(pArg1, pLocal5->p78);
        sub_0000000143671220(pArg1->p88, pLocal5->p78);
        sub_0000000144AAF520(pLocal5);
        if (sub_0000000144AB2E40(&pLocal5->n28))
        {
            void* pLocal6 = &pLocal5->n28;
            sub_0000000144AB3300(pLocal6, 0x36B5, &pLocal5->n50, &pLocal5->n90);
        }
        void* pLocal7 = &pArg1->n08;
        void* pLocal8 = pLocal2;
        Object_144AAEE70_3 tLocal9;
        return sub_0000000144AB65A0(pLocal7, &tLocal9, pLocal8);
    }
}
