// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EBFFC0;
struct Object_142EBFFC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x817];
    unsigned char n820;                     // 0x820
    char _unk0x821[0x84F];
    unsigned char n1070;                    // 0x1070
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void sub_0000000142EBFE30(void*);   // 0x0000000142EBFE30
void sub_0000000142EC0BE0(void*, void*, void*);   // 0x0000000142EC0BE0
void sub_0000000142EC0D90(void*, void*, void*);   // 0x0000000142EC0D90
void* sub_0000000142EC13B0(void*, void*);   // 0x0000000142EC13B0
void sub_0000000143285CE0(void*);   // 0x0000000143285CE0
void sub_0000000143285DB0(void*, void*);   // 0x0000000143285DB0
void sub_0000000143286200(void*, void*);   // 0x0000000143286200

// 0x0000000142EBFFC0
void sub_0000000142EBFFC0(Object_142EBFFC0* pArg1)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n00);
    void* pLocal2;
    sub_0000000142EC13B0(&pLocal2, pArg1);
    void* pLocal3 = (void*)sub_0000000143286200;
    sub_0000000142EC0D90(&pLocal2, &pArg1->n08, &pLocal3);
    void* pLocal4 = (void*)sub_0000000143285DB0;
    sub_0000000142EC0BE0(&pLocal2, &pArg1->n820, &pLocal4);
    sub_0000000140A26BD0(&pLocal1);
    sub_0000000142EBFE30(pArg1);
    sub_0000000143285CE0(&pArg1->n1070);
}
