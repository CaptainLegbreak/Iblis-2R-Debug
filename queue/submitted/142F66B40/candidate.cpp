// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F66B40;
struct Object_14378F040;
struct Object_142F66B40
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2EF];
    unsigned char n310;                     // 0x310
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_0000000141119F20(void*);   // 0x0000000141119F20
// iblis: differs the types here are placeholders, and the code is the same
void* bcGetBaseName(Object_14378F040*);   // 0x000000014378F040
// iblis: differs this caller does not show the class behind the pointer
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142F66B40
void* sub_0000000142F66B40(Object_142F66B40* pArg1)
{
    while (sub_0000000141119F20(sub_000000014110FCC0(&pArg1->n20)))
    {
        LogWrite((char const*)"ModelInstance", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp", 187, (char const*)"Blocking on GetMeshes because model instance (%s) is not loaded!", bcGetBaseName((Object_14378F040*)sub_000000014033DC20(sub_0000000141119B50(sub_000000014110FCC0(&pArg1->n20)))));
    }
    return &pArg1->n310;
}
