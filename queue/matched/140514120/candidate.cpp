// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140514120;
struct sub_000000014033A950_Object;
struct Object_140514120
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

extern char g_0000000149D80A48[];   // 0x0000000149D80A48
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140512880();   // 0x0000000140512880
void sub_00000001405143B0(void*);   // 0x00000001405143B0
void sub_0000000140515210(void*);   // 0x0000000140515210
void* sub_0000000140518B70(void*, void*);   // 0x0000000140518B70
int sub_000000014197A8C0(void*);   // 0x000000014197A8C0
void* sub_0000000143709340(void*, char);   // 0x0000000143709340
void* sub_00000001437095E0();   // 0x00000001437095E0

// 0x0000000140514120
bool sub_0000000140514120(Object_140514120* pArg1)
{
    void* pLocal1 = sub_0000000140512880();
    void* pLocal2 = sub_00000001437095E0();
    unsigned char nLocal3 = pArg1->n10;
    void* pLocal4 = sub_0000000143709340(pLocal2, nLocal3);
    int nLocal5 = sub_000000014197A8C0(pLocal4);
    sub_000000014033A950_Object tLocal6;
    sub_0000000140339D20(&tLocal6, g_0000000149D80A48);
    void* pLocal7 = pLocal1;
    sub_0000000140515210(sub_0000000140518B70(pLocal7, (void*)(long long)nLocal5));
    void* pLocal8 = pLocal1;
    sub_00000001405143B0(sub_0000000140518B70(pLocal8, (void*)(long long)nLocal5));
    bool bLocal9 = false;
    sub_000000014033A950(&tLocal6);
    return bLocal9;
}
