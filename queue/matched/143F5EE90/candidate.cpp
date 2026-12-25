// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FA0D20;
struct Object_143F5EE90;
struct Object_143F5EE90
{
    char _unk0x00[0x188];
    void* p188;                         // 0x188
};

void* sub_0000000140FA0D20(Object_140FA0D20*);   // 0x0000000140FA0D20
void* sub_0000000143F5FDD0(void*, void*);   // 0x0000000143F5FDD0

// 0x0000000143F5EE90
void* sub_0000000143F5EE90(Object_143F5EE90* pArg1)
{
    void* pLocal1 = sub_0000000140FA0D20((Object_140FA0D20*)pArg1->p188);
    if (pLocal1)
    {
        return sub_0000000143F5FDD0(pLocal1, (void*)"Binding");
    }
    return 0;
}
