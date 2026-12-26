// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406F05D0;
struct Object_1406F05D0_1;
struct Object_1406EE250;
struct Object_1406EE250_1;
struct Object_1406EE250_2;
struct Object_1406EE250
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x4];
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0x1B];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x63];
    unsigned char nBC;                  // 0xBC
};
struct Object_1406EE250_1
{
    char _unk0x00[0xBC];
    unsigned char nBC;                  // 0xBC
};
struct Object_1406EE250_2
{
};

extern char g_0000000149E8C258[];   // 0x0000000149E8C258
extern char g_0000000149E8C260[];   // 0x0000000149E8C260
extern char g_0000000149E8C270[];   // 0x0000000149E8C270
extern int g_0000000149E8C2A4;   // 0x0000000149E8C2A4
extern char g_0000000149E8C2AC[];   // 0x0000000149E8C2AC
extern char g_0000000149E8C2C8[];   // 0x0000000149E8C2C8
int sub_0000000140421910();   // 0x0000000140421910
void* sub_00000001406EE1C0(int);   // 0x00000001406EE1C0
// iblis: differs the caller takes 8 bytes
unsigned char sub_00000001406EE3A0();   // 0x00000001406EE3A0
void sub_00000001406EF5F0(void*, void*);   // 0x00000001406EF5F0
void sub_00000001406F05D0(void*, Object_1406F05D0_1*, Object_1406F05D0*);   // 0x00000001406F05D0
bool sub_00000001406F0C50(void*);   // 0x00000001406F0C50
void sub_00000001406F0C70(void*);   // 0x00000001406F0C70
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001406EE250
bool sub_00000001406EE250(int nArg1)
{
    if (sub_00000001406F0C50(g_0000000149E8C258) || sub_00000001406F0C50(g_0000000149E8C260))
    {
        sub_00000001406EE3A0();
    }
    Object_1406EE250* pLocal1 = (Object_1406EE250*)sub_00000001406EE1C0(nArg1);
    if (!pLocal1 || !pLocal1->nBC)
    {
        return false;
    }
    int nLocal2 = sub_0000000140421910();
    Object_1406EE250_1* pLocal3 = (Object_1406EE250_1*)sub_00000001406EE1C0(nLocal2);
    if (!pLocal3 || pLocal3->nBC)
    {
        return false;
    }
    sub_00000001406F0C70(g_0000000149E8C258);
    sub_00000001406EF5F0(g_0000000149E8C258, &nArg1);
    sub_00000001406F0C70(g_0000000149E8C260);
    sub_00000001406EF5F0(g_0000000149E8C260, &nLocal2);
    memcpy(g_0000000149E8C270, pLocal3, 192);
    Object_1406EE250_2 tLocal4 = {};
    sub_00000001406F05D0(&tLocal4, (Object_1406F05D0_1*)(&pLocal1->n3C), (Object_1406F05D0*)g_0000000149E8C2AC);
    sub_00000001406F05D0(&tLocal4, (Object_1406F05D0_1*)(&pLocal1->n58), (Object_1406F05D0*)g_0000000149E8C2C8);
    g_0000000149E8C2A4 = pLocal1->n34;
    return true;
}
