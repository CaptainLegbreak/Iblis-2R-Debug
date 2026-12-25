// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A8500;
struct Object_1436A85E0_Arg1;
struct Object_1436A85E0_Arg2;
struct Object_1436BEAB0;
struct Object_1436A85E0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1436A85E0_Arg1
{
    char _unk0x00[0x10];
};
struct Object_1436BEAB0
{
    char _unk0x00[0x10];
};
struct Object_1436A8500
{
    void* _unk0x00[2];
};

void* sub_00000001436A8500(Object_1436A8500*);   // 0x00000001436A8500
void* sub_00000001436A85E0(Object_1436A85E0_Arg1, Object_1436A85E0_Arg2);   // 0x00000001436A85E0
// iblis: differs its verified types are not declared in this unit
extern "C" __declspec(dllimport) int MoveFileExA(void*, void*, int);
extern "C" __declspec(dllimport) void Sleep(int);

// 0x00000001436BEAB0
int sub_00000001436BEAB0(void* pArg1, void* pArg2)
{
    int nLocal1 = 1000;
    Object_1436BEAB0 tLocal2;
    Object_1436A8500 tLocal3;
    tLocal2 = *(Object_1436BEAB0*)sub_00000001436A8500(&tLocal3);
    void* pLocal4 = pArg1;
    void* pLocal5 = pArg2;
    for (;;)
    {
        if (MoveFileExA(pLocal4, pLocal5, 1))
        {
            do
            {
                pLocal4 = nullptr;
            } while (0);
            do
            {
                pLocal5 = nullptr;
            } while (0);
            break;
        }
        Object_1436A8500 tLocal6;
        long long nLocal7 = (long long)sub_00000001436A85E0(*(Object_1436A85E0_Arg1*)sub_00000001436A8500(&tLocal6), *(Object_1436A85E0_Arg2*)(&tLocal2));
        if (nLocal7 < 0 || nLocal7 > (long long)nLocal1)
        {
            do
            {
                pLocal4 = nullptr;
            } while (0);
            do
            {
                pLocal5 = nullptr;
            } while (0);
            return 1;
        }
        Sleep(1);
    }
    return 0;
}
