// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419FAD60;
struct sub_00000001419FAD80_SaveFile;

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void* GetSaveFile(void*, void*, unsigned char);   // 0x0000000141999A30
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001419FAD60(Object_1419FAD60*, int);   // 0x00000001419FAD60
void sub_00000001419FAD80(sub_00000001419FAD80_SaveFile*, void*);   // 0x00000001419FAD80
class blz
{
public:
    static unsigned long long GetSystemTime();   // 0x0000000143794CB0
};

// 0x0000000140F83D40
unsigned char sub_0000000140F83D40(void** pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = *pArg1;
    sub_00000001419FAD80_SaveFile* pLocal2 = (sub_00000001419FAD80_SaveFile*)GetSaveFile(pLocal1, pArg2, 0);
    if (pLocal2)
    {
        void* pLocal3 = (void*)blz::GetSystemTime();
        sub_00000001419FAD80(pLocal2, pLocal3);
        sub_00000001419FAD60((Object_1419FAD60*)pLocal2, 4);
        if (0)
            sub_0000000140BBFFF0(&nArg3);
        return 1;
    }
    return 0;
}
