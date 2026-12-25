// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A3D20;
struct Object_1408AF240;
struct Object_140F51B50_Arg1;
struct Object_140F98150;
struct Object_140F98150_1;
struct Object_140F51B50_Arg1
{
    char _unk0x00[0x10];
};
struct Object_140F98150_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_140F98150
{
    char _unk0x00[0x170];
    Object_1406A3D20* p170;                 // 0x170
    Object_1408AF240* p178;                 // 0x178
};

int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
void* sub_0000000140F51B50(Object_140F51B50_Arg1);   // 0x0000000140F51B50
int sub_0000000140F9DB90(void*, void*);   // 0x0000000140F9DB90
void sub_0000000140F9EED0(void*);   // 0x0000000140F9EED0

// 0x0000000140F98150
void* sub_0000000140F98150(Object_140F98150* pArg1, void* pArg2)
{
    int nLocal1 = sub_00000001406A3D20(pArg1->p170);
    int nLocal2 = sub_0000000140F9DB90(pArg2, &nLocal1);
    void* pLocal3 = (void*)(long long)sub_00000001408AF240(pArg1->p178);
    Object_140F98150_1 tLocal4;
    tLocal4.n00 = nLocal2;
    tLocal4.p08 = pLocal3;
    void* pLocal5 = sub_0000000140F51B50(*(Object_140F51B50_Arg1*)(&tLocal4));
    sub_0000000140F9EED0(pArg2);
    return pLocal5;
}
