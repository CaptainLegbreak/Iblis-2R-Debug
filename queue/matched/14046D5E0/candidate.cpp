// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14046D5E0;
struct Object_14046D5E0_1;
struct Object_14046D5E0_1
{
    void* _unk0x00[4];
};
struct Object_14046D5E0
{
    unsigned char n00;                      // 0x00
};

extern void* g_0000000149955148;   // 0x0000000149955148
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void sub_0000000140470B80(void*, void*);   // 0x0000000140470B80
void* sub_0000000140476140(void*);   // 0x0000000140476140
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001419D0A00(void*, void*, int, void*);   // 0x00000001419D0A00
class SaveSystem
{
public:
    static void* Get();   // 0x00000001419D0F70
};

// 0x000000014046D5E0
void* sub_000000014046D5E0(Object_14046D5E0* pArg1)
{
    sub_0000000140476140(&pArg1->n00);
    void* pLocal1 = SaveSystem::Get();
    void* pLocal2 = g_0000000149955148;
    Object_14046D5E0_1 tLocal3;
    sub_0000000140470B80(&pArg1->n00, sub_00000001419D0A00(pLocal1, &tLocal3, 0, pLocal2));
    sub_000000014041C7D0(&tLocal3);
    return pArg1;
}
