// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1408F9DA0;
struct Object_1408F9DA0
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x00000001408F9DA0
void sub_00000001408F9DA0(char* pArg1)
{
    if (pArg1 && pArg1[0])
    {
        int nLocal1;
        void* pLocal2 = sub_0000000140335370(&nLocal1);
        Object_1408F9DA0 tLocal3;
        Object_1408F9DA0* pLocal4 = &tLocal3;
        void* pLocal5 = sub_0000000140F44630(sub_0000000140384160(pLocal4, pArg1));
        Buffer tLocal6;
        sub_00000001403353E0(&tLocal6, (void const*)pLocal5, (unsigned long long)pLocal2);
        sub_00000001408F9CA0(&tLocal6);
        FreeBuffer(tLocal6);
    }
}
