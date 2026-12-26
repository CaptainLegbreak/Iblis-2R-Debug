// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14074C0B0;
struct Object_144005EA0;

extern bool g_0000000149C98580;   // 0x0000000149C98580
extern unsigned char g_000000014B84D480;   // 0x000000014B84D480
extern unsigned char g_000000014B84D481;   // 0x000000014B84D481
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0
bool sub_0000000144005EA0(Object_144005EA0*);   // 0x0000000144005EA0

// 0x0000000144003FE0
void sub_0000000144003FE0(void* pArg1)
{
    if (!sub_0000000140336690())
    {
        void* pLocal1 = sub_000000014074ADB0(pArg1, (void*)"HardcoreCheckbox");
        if (pLocal1)
        {
            g_000000014B84D480 = (unsigned char)sub_000000014074C0B0((Object_14074C0B0*)pLocal1);
        }
        void* pLocal2 = sub_000000014074ADB0(pArg1, (void*)"LadderToggle");
        if (pLocal2)
        {
            g_000000014B84D481 = (unsigned char)sub_000000014074C0B0((Object_14074C0B0*)pLocal2);
        }
        void* pLocal3 = sub_000000014074ADB0(pArg1, (void*)"ExpansionCheckbox");
        if (pLocal3)
        {
            *(unsigned char*)&g_0000000149C98580 = sub_000000014074C0B0((Object_14074C0B0*)pLocal3) ? (unsigned char)2 : (unsigned char)1;
            return;
        }
        void* pLocal4 = sub_000000014169D6C0(pArg1, (void*)"GameVersionDropdown");
        if (pLocal4)
        {
            g_0000000149C98580 = sub_0000000144005EA0((Object_144005EA0*)pArg1);
        }
    }
}
