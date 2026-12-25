// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403586E0;
struct Object_1403586E0
{
    void* _unk0x00[3];
};

void sub_00000001403569B0(void*);   // 0x00000001403569B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void* LoadShaderFile(void*, void*, unsigned char, void*);   // 0x0000000142B63C70
// iblis: differs its result is used here

// 0x00000001403586E0
unsigned char sub_00000001403586E0(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_0000000142B63A00();
    Object_1403586E0 tLocal2;
    LoadShaderFile(pLocal1, &tLocal2, 0, (void*)"popcorn_uber_mesh_v");
    sub_00000001403569B0(&tLocal2);
    return 1;
}
