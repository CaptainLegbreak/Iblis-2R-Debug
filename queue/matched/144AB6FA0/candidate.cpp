// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AB6FA0;
struct Object_144AB6FA0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
};

void* sub_0000000144AB73D0(void*);   // 0x0000000144AB73D0
// iblis: differs its result is used here
void* sub_0000000144AB8420(void*);   // 0x0000000144AB8420
void sub_0000000144AB9160(void*);   // 0x0000000144AB9160
void* sub_0000000144AB9220(void*, void*);   // 0x0000000144AB9220
// iblis: differs its result is used here
void* sub_0000000144AB9370(void*, void*);   // 0x0000000144AB9370
int sub_0000000144AB9FD0(void*);   // 0x0000000144AB9FD0
void sub_0000000144ABDAD0(void*, void*);   // 0x0000000144ABDAD0

// 0x0000000144AB6FA0
int sub_0000000144AB6FA0(Object_144AB6FA0* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000144AB9FD0(&pArg1->n60);
    if (pArg2)
    {
        void* pLocal2;
        sub_0000000144AB73D0(&pLocal2);
        sub_0000000144ABDAD0(&pLocal2, pArg2);
        void* pLocal3 = sub_0000000144AB8420(&pLocal2);
        void* pLocal4 = &pArg1->n40;
        sub_0000000144AB9220(sub_0000000144AB9370(pLocal4, &nLocal1), pLocal3);
        sub_0000000144AB9160(&pLocal2);
    }
    return nLocal1;
}
