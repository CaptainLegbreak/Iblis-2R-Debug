// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140568D40_4;
struct UNIT;
struct Object_140571D30;
struct Object_140568D40_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x27];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x11F];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x11F];
    unsigned char n2D8;                     // 0x2D8
    char _unk0x2D9[0x11F];
    int n3F8;                               // 0x3F8
    int n3FC;                               // 0x3FC
    unsigned char n400;                     // 0x400
};

extern char g_0000000145C30172[];   // 0x0000000145C30172
extern char g_0000000145C30173[];   // 0x0000000145C30173
extern char g_0000000145C3017B[];   // 0x0000000145C3017B
extern int g_0000000149DCCDB4;   // 0x0000000149DCCDB4
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000140568D40(Object_140568D40_4*, UNIT*);   // 0x0000000140568D40
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014056C450(int);   // 0x000000014056C450
void* sub_0000000140571D30(Object_140571D30*);   // 0x0000000140571D30
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here

// 0x0000000140567F00
void* sub_0000000140567F00(Object_140568D40_4* pArg1, UNIT* pArg2)
{
    pArg1->n00 = 0;
    pArg1->n04 = 5;
    pArg1->n08 = 9;
    pArg1->n0C = -1;
    pArg1->n10 = -1;
    pArg1->n14 = -1;
    pArg1->n18 = 0;
    void* pLocal1 = &pArg1->n20;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)g_0000000145C30172, (unsigned long long)Allocator_143E5C680(&nLocal2));
    void* pLocal3 = &pArg1->n48;
    unsigned char nLocal4;
    sub_00000001403353E0(pLocal3, (void const*)g_0000000145C30173, (unsigned long long)Allocator_143E5C680(&nLocal4));
    void* pLocal5 = &pArg1->n70;
    unsigned char nLocal6;
    sub_00000001403353E0(pLocal5, (void const*)g_0000000145C3017B, (unsigned long long)Allocator_143E5C680(&nLocal6));
    sub_0000000140571D30((Object_140571D30*)(&pArg1->n98));
    sub_0000000140571D30((Object_140571D30*)(&pArg1->n1B8));
    sub_0000000140571D30((Object_140571D30*)(&pArg1->n2D8));
    pArg1->n3F8 = 0;
    pArg1->n3FC = 0;
    pArg1->n400 = 0;
    int nLocal7 = g_0000000149DCCDB4;
    ++g_0000000149DCCDB4;
    pArg1->n00 = nLocal7;
    pArg1->n04 = sub_000000014056C450(UnitGetType(pArg2));
    pArg1->n08 = 9;
    pArg1->n10 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 503);
    pArg1->n14 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 504);
    pArg1->n18 = sub_00000001409F4340(pArg2) ? true : false;
    pArg1->n400 = UnitGetGameVersion((UNIT const*)pArg2);
    sub_0000000140568D40(pArg1, (UNIT*)pArg2);
    return pArg1;
}
