// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1415DE880;
struct Object_1415DE7E0;
struct Object_1415DE7E0_1;
struct Object_1415DE7E0
{
    long long _unk0x00[5];
};
struct Object_1415DE7E0_1
{
    long long _unk0x00[8];
};

extern char g_0000000145FA6297[];   // 0x0000000145FA6297
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001415DE880(Object_1415DE880*, void*);   // 0x00000001415DE880
void sub_00000001415E2B80(void*, int, void*);   // 0x00000001415E2B80
float sub_00000001415E2E90(void*);   // 0x00000001415E2E90

// 0x00000001415DE7E0
void sub_00000001415DE7E0(void* pArg1, int nArg2)
{
    void* pLocal2;
    Object_1415DE7E0 tLocal1;
    sub_00000001403353E0(&tLocal1, g_0000000145FA6297, (unsigned long long)sub_0000000140335370(&pLocal2));
    Object_1415DE7E0_1 tLocal3;
    sub_00000001415E2B80(&tLocal3, nArg2, &tLocal1);
    sub_00000001415DE880((Object_1415DE880*)pArg1, &tLocal3);
    sub_00000001415E2E90(&tLocal3);
    FreeBuffer(*(Buffer*)(&tLocal1));
}
