// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0D1A0;
struct Object_144B0D1A0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000144A63510(void*, void*, void*);   // 0x0000000144A63510
unsigned long long sub_0000000144B0C2A0();   // 0x0000000144B0C2A0
// iblis: differs eight bytes of the result are used here
void* sub_0000000144B0C330(void*);   // 0x0000000144B0C330
bool sub_0000000144B0CC50(void*);   // 0x0000000144B0CC50
void* sub_0000000144B0D010(void*);   // 0x0000000144B0D010
void* sub_0000000144B0D180(void*);   // 0x0000000144B0D180
void* sub_0000000144B0D580(void*, void*, void*);   // 0x0000000144B0D580

// 0x0000000144B0D1A0
void* sub_0000000144B0D1A0(Object_144B0D1A0* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)sub_0000000144B0C2A0();
    void* pLocal2;
    sub_0000000144A63510(&pLocal2, &pLocal1, nullptr);
    if (sub_0000000144B0CC50(sub_0000000144B0C330(&pArg1->n00)))
    {
        void* pLocal3 = sub_0000000144B0D010(sub_0000000144B0C330(&pArg1->n00));
        void* pLocal4;
        pLocal2 = *(void**)sub_0000000144A63510(&pLocal4, &pLocal3, nullptr);
    }
    sub_0000000144B0D580(pArg2, sub_0000000144B0D180(pArg1), &pLocal2);
    return pArg2;
}
