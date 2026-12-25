// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140385CB0;
struct Object_1408C2D20;
struct Object_141699610;
struct Object_1416B3B10;
struct Object_1416B3B10_1;
struct Object_1416B3B10_2;
struct Object_1416B3B10_3;
struct Object_1416B3B10_4;
struct Object_1416B3B10
{
    void* p00;                          // 0x00
    char _unk0x08[0xA40];
    void* pA48;                         // 0xA48
    char _unk0xA50[0x138];
    unsigned char nB88;                 // 0xB88
    char _unk0xB89[0x3D7];
    unsigned char nF60;                 // 0xF60
    char _unk0xF61[0x11F];
    unsigned char n1080;                // 0x1080
    char _unk0x1081[0x270F];
    unsigned char n3790;                // 0x3790
    char _unk0x3791[0x3];
    int n3794;                          // 0x3794
    int n3798;                          // 0x3798
    char _unk0x379C[0x4];
    unsigned char n37A0;                // 0x37A0
};
struct Object_1416B3B10_1
{
    void* _unk0x00[5];
};
struct Object_1416B3B10_2
{
    Object_1416B3B10_2() = default; Object_1416B3B10_2(int);
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_1416B3B10_3
{
    void* _unk0x00[5];
};
struct Object_1416B3B10_4
{
    long long _unk0x00[5];
};

extern char g_0000000145FC65A0[];   // 0x0000000145FC65A0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void* sub_00000001408C2D20(Object_1408C2D20*, void*);   // 0x00000001408C2D20
void* Object_1415DD900(void*, void*, void*);   // 0x00000001415D9970
void* sub_0000000141699610(Object_141699610*, void*, void*);   // 0x0000000141699610
void* sub_00000001416B6CE0(void*);   // 0x00000001416B6CE0
void* sub_00000001416B6D20(void*);   // 0x00000001416B6D20

// 0x00000001416B3B10
void* Object_1416B6C30(Object_1416B3B10* pArg1, void* pArg2, void* pArg3)
{
    Object_1415DD900(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC65A0;
    void* pLocal1 = &pArg1->nB88;
    sub_0000000141699610((Object_141699610*)pLocal1, (void*)"Background", pArg1);
    sub_0000000140385CB0((Object_140385CB0*)(&pArg1->nF60));
    VectorConstructorIterator((long long)(&pArg1->n1080), 40, 250, (void(*)(void*))InlineString16);
    pArg1->n3790 = 0;
    pArg1->n3794 = 0;
    pArg1->n3798 = -1;
    InlineString16(&pArg1->n37A0);
    void* pLocal2 = &pArg1->nB88;
    Object_1416B3B10_1 tLocal3;
    Object_1416B3B10_2 tLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"PANEL/DropdownButton_Center", (unsigned long long)sub_0000000140335370(&tLocal4));
    sub_00000001408C2D20((Object_1408C2D20*)pLocal2, &tLocal3);
    FreeBuffer(*(Buffer*)(&tLocal3));
    void* pLocal5 = sub_00000001416B6CE0(&pArg1->nB88);
    Object_1416B3B10_3 tLocal6;
    sub_00000001403353E0(&tLocal6, (void const*)"PANEL/DropdownButton_Left", (unsigned long long)sub_0000000140335370(&tLocal4.n01));
    sub_00000001408C2D20((Object_1408C2D20*)pLocal5, &tLocal6);
    FreeBuffer(*(Buffer*)(&tLocal6));
    void* pLocal7 = sub_00000001416B6D20(&pArg1->nB88);
    Object_1416B3B10_4 tLocal8;
    sub_00000001403353E0(&tLocal8, (void const*)"PANEL/DropdownButton_Right", (unsigned long long)sub_0000000140335370(&tLocal4.n02));
    sub_00000001408C2D20((Object_1408C2D20*)pLocal7, &tLocal8);
    FreeBuffer(*(Buffer*)(&tLocal8));
    tLocal4.n04 = 0;
    tLocal4.n08 = 0;
    pArg1->pA48 = (void*)(*(long long*)((char*)&tLocal4 + 4));
    return pArg1;
}
