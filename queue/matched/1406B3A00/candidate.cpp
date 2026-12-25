// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A3DD0;
struct Object_1406B3A00;
struct Object_1406B3A00_1;
struct Object_1406B3A00_2;
struct Object_1406B3A00_3;
struct Object_1406B3A00_4;
struct Object_1415EBAC0;
struct Owner_00000001413418C0;
struct Object_1406B3A00_4
{
    void* _unk0x00[4];
};
struct Object_1406B3A00_3
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_1406B3A00_2
{
    void* _unk0x00[3];
};
struct Object_1406B3A00_1
{
    void* _unk0x00[3];
};
struct Object_1406B3A00
{
    void* _unk0x00[3];
};
struct Owner_00000001413418C0
{
    char _unk0x00[0x478];
    unsigned char n478;                     // 0x478
};

extern char g_0000000149E89DB8[];   // 0x0000000149E89DB8
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
int sub_00000001406A3DD0(Object_1406A3DD0*);   // 0x00000001406A3DD0
void* sub_00000001406B48F0(int);   // 0x00000001406B48F0
void* sub_00000001406B49D0(void*);   // 0x00000001406B49D0
void sub_00000001406B4BC0(void*);   // 0x00000001406B4BC0
void sub_00000001406B4DF0(void*);   // 0x00000001406B4DF0
bool sub_00000001406B74D0(void*, void*);   // 0x00000001406B74D0
bool sub_00000001406B7570(void*, void*);   // 0x00000001406B7570
void* sub_00000001406B75E0(void*);   // 0x00000001406B75E0
void* sub_00000001406B8E60(void*, void*);   // 0x00000001406B8E60
void* sub_00000001406B8F40(void*, void*);   // 0x00000001406B8F40
void* sub_00000001406B9620(void*, void*, void*);   // 0x00000001406B9620
void* sub_00000001406B98E0(void*, void*, void*);   // 0x00000001406B98E0
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_00000001415EBAC0(Object_1415EBAC0*, int, unsigned char);   // 0x00000001415EBAC0

// 0x00000001406B3A00
void sub_00000001406B3A00(Owner_00000001413418C0* pArg1)
{
    sub_00000001406B4BC0(pArg1);
    if (sub_00000001404032B0(16))
        sub_00000001406B48F0(14);
    Object_1406A3DD0* pLocal1 = (Object_1406A3DD0*)sub_00000001406B49D0(pArg1);
    if (pLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < sub_00000001406A3DD0(pLocal1); ++nLocal2)
        {
            void* pLocal3 = &pArg1->n478;
            Object_1406B3A00 tLocal4;
            sub_00000001406B9620(pLocal3, &tLocal4, &nLocal2);
            void* pLocal5 = &pArg1->n478;
            Object_1406B3A00_1 tLocal6;
            if (sub_00000001406B74D0(&tLocal4, sub_00000001406B8E60(pLocal5, &tLocal6)))
            {
                Object_1406B3A00_2 tLocal7;
                sub_00000001406B98E0(g_0000000149E89DB8, &tLocal7, &((Object_1406B3A00_3*)sub_00000001406B75E0(&tLocal4))->n04);
                Object_1406B3A00_4 tLocal8;
                bool bLocal9 = sub_00000001406B7570(&tLocal7, sub_00000001406B8F40(g_0000000149E89DB8, &tLocal8));
                int nLocal10 = nLocal2;
                sub_00000001415EBAC0((Object_1415EBAC0*)pLocal1, nLocal10, bLocal9);
            }
        }
    }
    sub_00000001406B4DF0(pArg1);
    Update(pArg1);
}
