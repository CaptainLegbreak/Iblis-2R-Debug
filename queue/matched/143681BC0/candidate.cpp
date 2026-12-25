// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143681BC0;
struct Object_143681BC0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x20];
    void* p48;                              // 0x48
};

extern char g_0000000149ADCCBC[];   // 0x0000000149ADCCBC
void* sub_00000001436BCF00(void*, void*);   // 0x00000001436BCF00

// 0x0000000143681BC0
int sub_0000000143681BC0(Object_143681BC0* pArg1)
{
    if (pArg1->p48)
        return 0;
    pArg1->p48 = sub_00000001436BCF00(pArg1->p20, g_0000000149ADCCBC);
    return pArg1->p48 ? 0 : -1;
}
