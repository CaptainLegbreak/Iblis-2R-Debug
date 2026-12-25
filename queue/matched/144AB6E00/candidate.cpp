// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144AB7CF0_1;
struct Object_144AB7DB0_4;
struct Object_144AB6E00;
struct Object_144AB6E00_1;
struct Object_144AB6E00_2;
struct Object_144AB6E00_3;
struct Object_144AB6E00_4;
struct Object_144AB6E00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_144AB6E00_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
};
struct Object_144AB6E00_2
{
    void* _unk0x00[3];
};
struct Object_144AB6E00_3
{
    void* _unk0x00[3];
};
struct Object_144AB6E00_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Interface_144AB6E00
{
    virtual void vf0();
    virtual void vf1(void*);
};

int sub_0000000144A39D10(void*);   // 0x0000000144A39D10
bool sub_0000000144AB7CF0(void*, Object_144AB7CF0_1*);   // 0x0000000144AB7CF0
unsigned char sub_0000000144AB7DB0(void*, void*, Object_144AB7DB0_4*);   // 0x0000000144AB7DB0
bool sub_0000000144AB9280(void*, void*);   // 0x0000000144AB9280
void* sub_0000000144AB97C0(void*);   // 0x0000000144AB97C0
void* sub_0000000144AB9850(void*);   // 0x0000000144AB9850
void* sub_0000000144ABB470(void*, void*);   // 0x0000000144ABB470
void sub_0000000144ABBB70(void*, void*);   // 0x0000000144ABBB70
void sub_0000000144ABC640(void*, void*, void*);   // 0x0000000144ABC640
bool sub_0000000144ABCA60(void*);   // 0x0000000144ABCA60
void* sub_0000000144ABCC60(void*);   // 0x0000000144ABCC60

// 0x0000000144AB6E00
unsigned char sub_0000000144AB6E00(Object_144AB6E00_1* pArg1, Object_144AB6E00* pArg2)
{
    if (sub_0000000144ABCA60(pArg2->p08))
    {
        void* pLocal1 = &pArg1->n40;
        int nLocal2 = sub_0000000144A39D10(pArg2->p08);
        Object_144AB6E00_2 tLocal3;
        sub_0000000144ABC640(pLocal1, &tLocal3, &nLocal2);
        void* pLocal4 = &pArg1->n40;
        Object_144AB6E00_3 tLocal5;
        if (sub_0000000144AB9280(&tLocal3, sub_0000000144ABB470(pLocal4, &tLocal5)))
        {
            void* pLocal6 = sub_0000000144AB9850(&((Object_144AB6E00_4*)sub_0000000144AB97C0(&tLocal3))->n08);
            ((Interface_144AB6E00*)pLocal6)->vf1(pArg2);
            void* pLocal7 = &pArg1->n40;
            int nLocal8 = sub_0000000144A39D10(pArg2->p08);
            sub_0000000144ABBB70(pLocal7, &nLocal8);
            return 1;
        }
    }
    else
    {
        void* pLocal9;
        int nLocal10;
        if (!sub_0000000144AB7CF0(&pArg1->n00, (Object_144AB7CF0_1*)pArg2) && (pLocal9 = sub_0000000144ABCC60(pArg2->p08), !sub_0000000144AB7DB0(&pArg1->n20, &pLocal9, (Object_144AB7DB0_4*)pArg2)))
        {
            nLocal10 = 0;
        }
        else
        {
            nLocal10 = 1;
        }
        return (unsigned char)(*(unsigned char*)((char*)&nLocal10 + 0));
    }
    return 0;
}
