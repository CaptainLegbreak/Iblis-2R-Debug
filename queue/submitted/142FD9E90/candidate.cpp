// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FD9E90;
struct Object_142FD9E90
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    void* p20;                              // 0x20
};

void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_0000000141AFAC90(void*);   // 0x0000000141AFAC90
void* sub_0000000141B05F70(void*, void*);   // 0x0000000141B05F70
int sub_0000000141B10220(void*);   // 0x0000000141B10220
float sub_0000000142DA0850(void*, int);   // 0x0000000142DA0850

// 0x0000000142FD9E90
float sub_0000000142FD9E90(Object_142FD9E90* pArg1)
{
    if (pArg1->p20)
    {
        void* pLocal1 = sub_00000001413AF190();
        void* pLocal2 = sub_0000000141AFAC90(&pArg1->n10);
        int nLocal3;
        int nLocal4 = sub_0000000141B10220(sub_0000000141B05F70(pLocal2, &nLocal3));
        return sub_0000000142DA0850(pLocal1, nLocal4);
    }
}
