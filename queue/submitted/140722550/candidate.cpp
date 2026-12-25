// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140722550;
struct Unk_14010F420_UI;
struct Object_140722550
{
    void* p00;                              // 0x00
    char _unk0x08[0x5D0];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0x27];
    unsigned char n600;                     // 0x600
    char _unk0x601[0x3F];
    unsigned char n640;                     // 0x640
    char _unk0x641[0xF];
    unsigned char n650;                     // 0x650
};

extern char g_0000000145C81270[];   // 0x0000000145C81270
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014055F4C0(void*, void*);   // 0x000000014055F4C0
float sub_0000000140727BC0(void*);   // 0x0000000140727BC0
class UISystem
{
public:
    static Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
};
void sub_00000001415B67F0(void*);   // 0x00000001415B67F0

// 0x0000000140722550
float sub_0000000140722550(Object_140722550* pArg1)
{
    pArg1->p00 = g_0000000145C81270;
    Unk_14010F420_UI* pLocal1 = UISystem::GetPropertyStore();
    sub_000000014055F4C0(pLocal1, (void*)-227426227464921882LL);
    sub_00000001415B67F0(&pArg1->n650);
    sub_00000001415B67F0(&pArg1->n640);
    FreeBuffer(*(Buffer*)(&pArg1->n600));
    FreeBuffer(*(Buffer*)(&pArg1->n5D8));
    return sub_0000000140727BC0(pArg1);
}
