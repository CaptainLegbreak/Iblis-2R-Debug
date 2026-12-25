// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14046DA10;
struct Object_14046DA10_1;
struct Object_14046DA10_2;
struct Object_14046DA10_2
{
    void* _unk0x00[2];
};
struct Object_14046DA10_1
{
    void* _unk0x00[2];
};
struct Object_14046DA10
{
    char _unk0x00[0x20];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000145BEFDFA[];   // 0x0000000145BEFDFA
extern void* g_0000000149955148;   // 0x0000000149955148
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014046EC50(void*, void*);   // 0x000000014046EC50
void sub_0000000140471250(void*, void*);   // 0x0000000140471250
void* sub_0000000140474500(void*, void*, void*);   // 0x0000000140474500
void sub_00000001404772F0(void*);   // 0x00000001404772F0
bool sub_0000000140477AE0(void*);   // 0x0000000140477AE0
void* sub_0000000140477BC0(void*);   // 0x0000000140477BC0
void* sub_00000001419D0840(void*, void*, int, void*);   // 0x00000001419D0840
void* Get();   // 0x00000001419D0F70
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x000000014046DA10
bool sub_000000014046DA10(void* pArg1)
{
    void* pLocal1 = Get();
    void* pLocal2 = g_0000000149955148;
    Object_14046DA10 tLocal3;
    sub_00000001419D0840(pLocal1, &tLocal3, 0, pLocal2);
    if (!sub_0000000140477AE0(&tLocal3))
    {
        bool bLocal4 = false;
        sub_00000001404772F0(&tLocal3);
        return bLocal4;
    }
    void* pLocal5 = sub_0000000140477BC0(&tLocal3);
    Object_14046DA10_1 tLocal6;
    Object_14046DA10_2 tLocal7;
    tLocal7 = *(Object_14046DA10_2*)sub_0000000140474500(&tLocal6, &tLocal3, pArg1);
    Object_14046DA10_2 tLocal8;
    tLocal8 = tLocal7;
    sub_0000000140471250(pLocal5, &tLocal8);
    Buffer tLocal9;
    unsigned char nLocal10;
    sub_00000001403353E0(&tLocal9, (void const*)g_0000000145BEFDFA, (unsigned long long)sub_0000000140335370(&nLocal10));
    sub_000000014046EC50(pArg1, &tLocal9);
    FreeBuffer(tLocal9);
    bool bLocal11 = true;
    sub_00000001404772F0(&tLocal3);
    return bLocal11;
}
