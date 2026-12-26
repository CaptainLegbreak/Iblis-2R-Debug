// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D46C0;
struct Object_142D77400;
struct Object_142D780B0;
struct Object_142D780B0_1;
struct Object_142D780B0_2;
struct Object_142D780B0
{
};
struct Object_142D780B0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};
struct Object_142D780B0_2
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[2];
};

void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
bool sub_00000001419F5090();   // 0x00000001419F5090
struct Color_142D780B0
{
    Color_142D780B0(float, float, float, float);   // 0x00000001403D46C0
    // iblis: differs a constructor
    float r;
    float g;
    float b;
    float a;
};
float TextColored(const Color_142D780B0&, void*, ...);   // 0x000000014294E3C0
// iblis: differs the color is made in place
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
void sub_00000001429968F0(float);   // 0x00000001429968F0
void BeginTooltip();   // 0x00000001429976D0
int sub_00000001429976F0();   // 0x00000001429976F0
bool sub_0000000142999650(int);   // 0x0000000142999650
void sub_0000000142D77400(Object_142D77400*, int);   // 0x0000000142D77400
void sub_0000000142D78E70(void*, void*);   // 0x0000000142D78E70
void sub_0000000142D88F60(void*, void*);   // 0x0000000142D88F60
void sub_0000000142D8E770(void*);   // 0x0000000142D8E770
void sub_0000000142D936A0();   // 0x0000000142D936A0


// 0x0000000142D780B0
void sub_0000000142D780B0(Object_142D780B0_1* pArg1)
{
    if (!sub_0000000142959C00_CollapsingHeader("Textures + Mips", 0))
    {
        return;
    }
    sub_00000001429968F0(10.0f);
    Object_142D780B0 tLocal2 = {};
    unsigned short nLocal1;
    sub_0000000142D88F60(&nLocal1, &tLocal2);
    bool nLocal3 = 0;
    int nLocal4 = pArg1->n00;
    if (sub_0000000142952790((void*)"Dropped Mips (Global)", &nLocal4, 0, 8, (void*)"%d"))
    {
        sub_0000000142D77400((Object_142D77400*)pArg1, nLocal4);
    }
    nLocal3 = nLocal3 || sub_0000000142999650(0);
    if (sub_0000000142952790((void*)"Override - ALB", &pArg1->n04, -1, 8, (void*)"%d"))
    {
        sub_0000000142D78E70(pArg1, (void*)"_alb");
    }
    nLocal3 = nLocal3 || sub_0000000142999650(0);
    if (sub_0000000142952790((void*)"Override - NRM", &pArg1->n08, -1, 8, (void*)"%d"))
    {
        sub_0000000142D78E70(pArg1, (void*)"_nrm");
    }
    nLocal3 = nLocal3 || sub_0000000142999650(0);
    if (sub_0000000142952790((void*)"Override - ORM", &pArg1->n0C, -1, 8, (void*)"%d"))
    {
        sub_0000000142D78E70(pArg1, (void*)"_orm");
    }
    nLocal3 = nLocal3 || sub_0000000142999650(0);
    if (!sub_00000001419F5090() && nLocal3)
    {
        BeginTooltip();
        TextColored({ 1.0f, 0.0f, 0.0f, 1.0f }, (void*)"Changing the mip level will not live-update without filewatch enabled!");
        sub_00000001429976F0();
    }
    sub_0000000142D936A0();
    sub_0000000142D8E770(&nLocal1);
}
