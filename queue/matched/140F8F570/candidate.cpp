// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F8F570;
struct Object_140F8F570
{
    void* _unk0x00[4];
};

void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
bool sub_0000000140F91A10(void*, void*);   // 0x0000000140F91A10
void* sub_0000000140F92D60(void*, void*);   // 0x0000000140F92D60
void* sub_00000001419D0A00(void*, void*, int, void*);   // 0x00000001419D0A00
class SaveSystem
{
public:
    static void* Get();   // 0x00000001419D0F70
};

// 0x0000000140F8F570
bool sub_0000000140F8F570(void* pArg1)
{
    void* pLocal1 = SaveSystem::Get();
    void* pLocal2 = pArg1;
    Object_140F8F570 tLocal3;
    sub_00000001419D0A00(pLocal1, &tLocal3, 0, pLocal2);
    void* pLocal4;
    bool bLocal5 = sub_0000000140F91A10(&tLocal3, *(void**)sub_0000000140F92D60(&pLocal4, &pArg1));
    sub_000000014041C7D0(&tLocal3);
    return bLocal5;
}
