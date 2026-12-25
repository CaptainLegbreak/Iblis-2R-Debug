// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1415DE6A0;
struct Object_1415DE6A0
{
    char _unk0x00[0x40];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000145FA6295[];   // 0x0000000145FA6295
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* Request_1406013D0(void*, int, unsigned char, void*);   // 0x00000001415DDCC0
void sub_00000001415DE880(void*, void*);   // 0x00000001415DE880
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001415E2E90(void*);   // 0x00000001415E2E90

// 0x00000001415DE6A0
void sub_00000001415DE6A0(void* pArg1, int nArg2)
{
    Buffer tLocal1;
    void* pLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_0000000145FA6295, (unsigned long long)sub_0000000140335370(&pLocal2));
    Object_1415DE6A0 tLocal3;
    Request_1406013D0(&tLocal3, nArg2, 0, &tLocal1);
    sub_00000001415DE880(pArg1, &tLocal3);
    sub_00000001415E2E90(&tLocal3);
    FreeBuffer(tLocal1);
}
