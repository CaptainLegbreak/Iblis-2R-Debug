// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B064C0;
struct Object_144B04DB0;
struct Object_144B04DB0_1;
struct Object_144B04DB0_2;
struct Object_144B04DB0_3;
struct Object_144B04DB0_4;
struct Object_144B04DB0
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
};
struct Object_144B04DB0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_144B04DB0_2
{
    Object_144B04DB0_1* p00;            // 0x00
};
struct Object_144B04DB0_3
{
    void* _unk0x00[7];
};
struct Object_144B04DB0_4
{
    void* p00;                          // 0x00
    long long a08[5];
};

extern char g_00000001490A05CF[];   // 0x00000001490A05CF
extern char g_00000001490A064F[];   // 0x00000001490A064F
void sub_0000000144B064C0(Object_144B064C0*, void*, void*, void*);   // 0x0000000144B064C0
void sub_0000000144B06E90(void*, void*);   // 0x0000000144B06E90
void* sub_0000000144B07CF0(void*, void*, void*, void*, void*, void*);   // 0x0000000144B07CF0
void sub_0000000144B089E0(void*);   // 0x0000000144B089E0
void* sub_0000000144B08B10(void*);   // 0x0000000144B08B10

// 0x0000000144B04DB0
void sub_0000000144B04DB0(Object_144B04DB0* pArg1, void* pArg2, void* pArg3)
{
    Object_144B04DB0_2* pLocal1 = (Object_144B04DB0_2*)sub_0000000144B08B10(&pArg1->n108);
    void* pLocal2 = pLocal1->p00->p08;
    Object_144B04DB0_3 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = pArg1;
    void* pLocal6 = (void*)sub_0000000144B064C0;
    Object_144B04DB0_4 tLocal7;
    sub_0000000144B06E90(&tLocal7.a08, sub_0000000144B07CF0(pLocal3, &pLocal6, &pLocal5, pArg2, g_00000001490A05CF, g_00000001490A064F));
    ((void (*)(void*, void*, void*))pLocal2)(pLocal1, &tLocal7.a08, pArg3);
    sub_0000000144B089E0(&tLocal7.a08);
}
