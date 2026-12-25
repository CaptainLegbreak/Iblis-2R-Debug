// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BFF570;
struct Object_143BFFF90;
struct Object_143BFFFD0;
struct Object_143E923E0;
struct Object_143E92420;
struct UNIT;
struct Object_143E91DE0;
struct Object_143E91DE0_1;
struct Object_143E91DE0_2;
struct Object_143E91DE0_3;
struct Object_143E91DE0_4;
struct Object_143E91DE0_5;
struct Object_143E91DE0
{
    int n00;                            // 0x00
};
struct Object_143E91DE0_1
{
    char _unk0x00[0xC];
    unsigned short n0C;                 // 0x0C
};
struct Object_143E91DE0_2
{
    char _unk0x00[0xC];
    unsigned short n0C;                 // 0x0C
};
struct Object_143E91DE0_3
{
    char _unk0x00[0x20];
    unsigned short n20;                 // 0x20
};
struct Object_143E91DE0_4
{
    char _unk0x00[0x20];
    unsigned short n20;                 // 0x20
};
struct Object_143E91DE0_5
{
    char _unk0x00[0x20];
    unsigned short n20;                 // 0x20
};

void* sub_000000014095E190(unsigned char, int);   // 0x000000014095E190
// iblis: differs the caller takes 8 bytes
void* sub_000000014095E7E0(unsigned char, int);   // 0x000000014095E7E0
// iblis: differs the caller takes 8 bytes
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
unsigned short sub_0000000140A3F980(UNIT*);   // 0x0000000140A3F980
unsigned short sub_0000000140A3FB10(UNIT*, int);   // 0x0000000140A3FB10
unsigned short sub_0000000140A3FCB0(UNIT*, int);   // 0x0000000140A3FCB0
unsigned short sub_0000000140A3FE50(UNIT*);   // 0x0000000140A3FE50
unsigned short sub_0000000140A3FFE0(UNIT*);   // 0x0000000140A3FFE0
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143BFF570(Object_143BFF570*, int);   // 0x0000000143BFF570
void sub_0000000143BFFF90(Object_143BFFF90*, int);   // 0x0000000143BFFF90
void sub_0000000143BFFFD0(Object_143BFFFD0*, int);   // 0x0000000143BFFFD0
void sub_0000000143E923E0(Object_143E923E0*, int);   // 0x0000000143E923E0
void sub_0000000143E92420(Object_143E92420*, int);   // 0x0000000143E92420
void sub_0000000143E924A0(void*, void*);   // 0x0000000143E924A0

// 0x0000000143E91DE0
void sub_0000000143E91DE0(void* pArg1, void* pArg2)
{
    if (!pArg2 || !pArg1)
    {
        LogWrite("\"TelemetryItemEncoder\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryItemEncoder.cpp", 186, "EncodeItemQuality(): Item or item details is invalid");
        return;
    }
    Object_143E91DE0 tLocal1;
    tLocal1.n00 = sub_0000000140A41D30((UNIT*)pArg2);
    int nLocal2;
    if ((char)(*(unsigned char*)((char*)&tLocal1 + 0)) != 32)
    {
        nLocal2 = (char)(*(unsigned char*)((char*)&tLocal1 + 0));
    }
    else
    {
        nLocal2 = 0;
    }
    unsigned char aLocal3[5];
    aLocal3[0] = *(unsigned char*)((char*)&nLocal2 + 0);
    int nLocal4;
    if ((char)(*(unsigned char*)((char*)&tLocal1 + 1)) != 32)
    {
        nLocal4 = (char)(*(unsigned char*)((char*)&tLocal1 + 1));
    }
    else
    {
        nLocal4 = 0;
    }
    aLocal3[1] = *(unsigned char*)((char*)&nLocal4 + 0);
    int nLocal5;
    if ((char)(*(unsigned char*)((char*)&tLocal1 + 2)) != 32)
    {
        nLocal5 = (char)(*(unsigned char*)((char*)&tLocal1 + 2));
    }
    else
    {
        nLocal5 = 0;
    }
    aLocal3[2] = *(unsigned char*)((char*)&nLocal5 + 0);
    int nLocal6;
    if ((char)(*(unsigned char*)((char*)&tLocal1 + 3)) != 32)
    {
        nLocal6 = (char)(*(unsigned char*)((char*)&tLocal1 + 3));
    }
    else
    {
        nLocal6 = 0;
    }
    aLocal3[3] = *(unsigned char*)((char*)&nLocal6 + 0);
    aLocal3[4] = 0;
    sub_0000000143E924A0(pArg1, aLocal3);
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg2);
    Object_143E91DE0_1* pLocal8 = (Object_143E91DE0_1*)sub_000000014095E7E0(nLocal7, sub_0000000140A3FE50((UNIT*)pArg2));
    if (pLocal8)
    {
        sub_0000000143BFFF90((Object_143BFFF90*)pArg1, pLocal8->n0C);
    }
    Object_143E91DE0_2* pLocal9 = (Object_143E91DE0_2*)sub_000000014095E7E0(nLocal7, sub_0000000140A3FFE0((UNIT*)pArg2));
    if (pLocal9)
    {
        sub_0000000143BFFFD0((Object_143BFFFD0*)pArg1, pLocal9->n0C);
    }
    Object_143E91DE0_3* pLocal10 = (Object_143E91DE0_3*)sub_000000014095E190(nLocal7, sub_0000000140A3F980((UNIT*)pArg2));
    if (pLocal10)
    {
        sub_0000000143BFF570((Object_143BFF570*)pArg1, pLocal10->n20);
    }
    int nLocal11 = 0;
    for (; nLocal11 < 3; ++nLocal11)
    {
        Object_143E91DE0_4* pLocal12 = (Object_143E91DE0_4*)sub_000000014095E190(nLocal7, sub_0000000140A3FB10((UNIT*)pArg2, nLocal11));
        if (pLocal12)
        {
            sub_0000000143E923E0((Object_143E923E0*)pArg1, pLocal12->n20);
        }
        Object_143E91DE0_5* pLocal13 = (Object_143E91DE0_5*)sub_000000014095E190(nLocal7, sub_0000000140A3FCB0((UNIT*)pArg2, nLocal11));
        if (pLocal13)
        {
            sub_0000000143E92420((Object_143E92420*)pArg1, pLocal13->n20);
        }
    }
}
