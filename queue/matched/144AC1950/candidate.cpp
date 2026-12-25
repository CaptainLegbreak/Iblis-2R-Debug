// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140A26150;
struct Object_143E30FC0;
struct Object_144AC1950;
struct Object_144AC1950_1;
struct Object_144AC1950_1
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_144AC1950
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149083DB0[];   // 0x0000000149083DB0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void sub_0000000143E30FC0(Object_143E30FC0*, void*);   // 0x0000000143E30FC0
void sub_0000000144AC1B40(void*, int, void*);   // 0x0000000144AC1B40
void sub_0000000144B0BC80(void*, void*);   // 0x0000000144B0BC80

// 0x0000000144AC1950
void sub_0000000144AC1950(Object_144AC1950* pArg1, Object_144AC1950_1* pArg2)
{
    sub_0000000144B0BC80(pArg1, pArg2);
    void* pLocal1 = &pArg1->n10;
    Object_140A26150* pLocal2 = (Object_140A26150*)(&pArg1->n38);
    Buffer tLocal3;
    void* pLocal4 = sub_0000000140A26150(pLocal2, &tLocal3);
    int nLocal5 = pArg2->n30;
    sub_0000000144AC1B40(pLocal1, nLocal5, pLocal4);
    FreeBuffer(tLocal3);
    Object_143E30FC0* pLocal6 = (Object_143E30FC0*)(&pArg1->n38);
    Buffer tLocal7;
    unsigned char nLocal8;
    sub_00000001403353E0(&tLocal7, (void const*)g_0000000149083DB0, (unsigned long long)sub_0000000140335370(&nLocal8));
    sub_0000000143E30FC0(pLocal6, &tLocal7);
    FreeBuffer(tLocal7);
}
