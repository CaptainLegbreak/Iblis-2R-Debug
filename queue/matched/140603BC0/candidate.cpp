// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14060C470;
struct Object_140603BC0;
struct Object_140603BC0_1;
struct Object_140603BC0_2;
struct Object_140603BC0_3;
struct Object_140603BC0_4;
struct Object_140603BC0
{
    long long _unk0x00[24];
};
struct Object_140603BC0_1
{
    char _unk0x00[0x32];
    unsigned char n32;                  // 0x32
};
struct Object_140603BC0_2
{
    void* _unk0x00[3];
};
struct Object_140603BC0_3
{
    void* _unk0x00[3];
};
struct Object_140603BC0_4
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
};

extern char g_0000000149E87480[];   // 0x0000000149E87480
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void sub_0000000140602CD0(void*, void*);   // 0x0000000140602CD0
bool sub_000000014060C420(void*, void*);   // 0x000000014060C420
void* sub_000000014060C470(Object_14060C470*, void*);   // 0x000000014060C470
void* sub_000000014060E7D0(void*, void*);   // 0x000000014060E7D0
void* sub_000000014060E890(void*, void*, void*);   // 0x000000014060E890

// 0x0000000140603BC0
float sub_0000000140603BC0(int nArg1)
{
    Object_140603BC0_1* pLocal2 = (Object_140603BC0_1*)sub_0000000140421DC0(nArg1, 0, 0);
    Object_140603BC0 tLocal3;
    sub_000000014052EE80(&tLocal3);
    sub_0000000140602CD0(&pLocal2->n32, &tLocal3);
    Object_140603BC0_2 tLocal5;
    void* pLocal4 = sub_000000014060E890(g_0000000149E87480, &tLocal5, &tLocal3);
    Object_140603BC0_3 tLocal7;
    void* pLocal6 = sub_000000014060E7D0(g_0000000149E87480, &tLocal7);
    float fLocal1 = sub_000000014060C420(pLocal4, pLocal6) ? ((Object_140603BC0_4*)sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal3))->f38 : -1.0f;
    FreeBuffer(*(Buffer*)(&tLocal3));
    return fLocal1;
}
