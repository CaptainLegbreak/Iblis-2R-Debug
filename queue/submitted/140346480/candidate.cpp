// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140346C90_2;
struct Object_140346480;
struct Object_140346480
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x47];
    void* p58;                          // 0x58
    unsigned long long n60;             // 0x60
    char _unk0x68[0x8];
    int n70;                            // 0x70
};

void* sub_0000000140346C90(Object_140346C90_2*);   // 0x0000000140346C90
void sub_0000000140346EC0(void*, void*);   // 0x0000000140346EC0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140346480
void* sub_0000000140346480(Object_140346480* pArg1)
{
    for (;;)
    {
        void* pLocal1 = sub_0000000140346C90((Object_140346C90_2*)(&pArg1->n10));
        if (pLocal1)
        {
            if (pArg1->n70 & 2)
            {
                memset(pLocal1, 0, pArg1->n60);
            }
            return pLocal1;
        }
        sub_0000000140346EC0(pArg1, pArg1->p58);
    }
}
