// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14074C0B0;
struct Object_1415A2C20;
struct Object_143F17B60;
struct Object_143F17B60
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27];
    void* p190;                             // 0x190
};

void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
void* sub_000000014168BDA0(void*);   // 0x000000014168BDA0
void sub_0000000143FABBD0(void*, unsigned char, unsigned char);   // 0x0000000143FABBD0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F17B60
void sub_0000000143F17B60(Object_143F17B60* pArg1, void* pArg2)
{
    Object_1415A2C20* pLocal1 = (Object_1415A2C20*)sub_000000014168BDA0(pArg1->p190);
    if (pLocal1)
    {
        Object_14074C0B0* pLocal2 = (Object_14074C0B0*)sub_000000014074ADB0(pLocal1, (void*)"EnableRuleToggle");
        if (pLocal2)
        {
            unsigned char nLocal3 = sub_00000001415A2C20(pLocal1);
            bool bLocal4 = sub_000000014074C0B0(pLocal2);
            void* pLocal5 = &pArg1->n168;
            sub_0000000143FABBD0(pLocal5, nLocal3, bLocal4);
        }
    }
}
