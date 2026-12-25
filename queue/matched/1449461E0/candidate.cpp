// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449461E0;
struct Object_1449461E0_1;
struct Object_1449461E0_1
{
    char _unk0x00[0x28];
};
struct Object_1449461E0
{
    void* _unk0x00[3];
};

extern char g_0000000148FFDF50[];   // 0x0000000148FFDF50
extern char g_0000000148FFDF51[];   // 0x0000000148FFDF51
void sub_00000001449462F0(void*, void*, void*);   // 0x00000001449462F0
void* sub_0000000144948470(void*, void*);   // 0x0000000144948470
void* sub_000000014494BD90(void*, void*, void*, void*, void*);   // 0x000000014494BD90
void sub_000000014494F680(void*);   // 0x000000014494F680
void sub_0000000144DB1000(int);   // 0x0000000144DB1000
void sub_0000000144DB1290(int);   // 0x0000000144DB1290
void sub_0000000144DB12B0(int, void*);   // 0x0000000144DB12B0

// 0x00000001449461E0
void sub_00000001449461E0(void* pArg1, int nArg2)
{
    sub_0000000144DB1000(nArg2);
    sub_0000000144DB1290(nArg2);
    Object_1449461E0 tLocal1;
    Object_1449461E0* pLocal2 = &tLocal1;
    void* pLocal3 = pArg1;
    void* pLocal4 = (void*)sub_00000001449462F0;
    Object_1449461E0_1 tLocal5;
    sub_0000000144948470(&tLocal5, sub_000000014494BD90(pLocal2, &pLocal4, &pLocal3, g_0000000148FFDF50, g_0000000148FFDF51));
    sub_0000000144DB12B0(nArg2, &tLocal5);
    sub_000000014494F680(&tLocal5);
}
