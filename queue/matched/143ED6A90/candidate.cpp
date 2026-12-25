// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140356B90;
struct Object_143ED6A90;
struct Object_143ED6A90_1;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Object_143ED6A90_1
{
    void* _unk0x00[2];
};
struct Object_143ED6A90
{
    void* _unk0x00[6];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_0000000140FAECC0(void*, void*);   // 0x0000000140FAECC0
void sub_00000001415A09F0(void*);   // 0x00000001415A09F0
void* sub_0000000141635E90(void*);   // 0x0000000141635E90
void* sub_0000000141690190(void*, void*);   // 0x0000000141690190
void sub_0000000141692740(void*, void*, void*);   // 0x0000000141692740

// 0x0000000143ED6A90
void* sub_0000000143ED6A90(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143ED6A90 tLocal1;
    sub_0000000141635E90(&tLocal1);
    if (!sub_0000000140336690())
    {
        Object_140356B90 tLocal2;
        sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"BugReportMessage", (void*)16), sub_000000014035B680_Arg((void*)"StartReport", (void*)11));
        sub_0000000140FAECC0(&tLocal2, pArg3);
        unsigned char nLocal3;
        void* pLocal4 = sub_0000000140335370(&nLocal3);
        Object_143ED6A90_1 tLocal5;
        Object_143ED6A90_1* pLocal6 = &tLocal5;
        void* pLocal7 = sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"ContextMenuReport"));
        Buffer tLocal8;
        sub_00000001403353E0(&tLocal8, (void const*)pLocal7, (unsigned long long)pLocal4);
        sub_0000000141692740(&tLocal1, &tLocal8, sub_00000001406A3090(&tLocal2));
        FreeBuffer(tLocal8);
        sub_0000000140356B90(&tLocal2);
    }
    sub_0000000141690190(pArg2, &tLocal1);
    sub_00000001415A09F0(&tLocal1);
    return pArg2;
}
