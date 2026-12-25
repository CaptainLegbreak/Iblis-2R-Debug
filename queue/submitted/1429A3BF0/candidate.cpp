// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429C6520;
struct Object_1429A3BF0;
struct Object_1429A3BF0_1;
struct Object_1429A3BF0
{
    char _unk0x00[0x3038];
    unsigned char n3038;                // 0x3038
};
struct Object_1429A3BF0_1
{
    int n00;                            // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001429C6520(Object_1429C6520*);   // 0x00000001429C6520
// iblis: differs the caller takes 8 bytes
void* sub_00000001429C7420(Object_1429C6520*, unsigned long long);   // 0x00000001429C7420

// 0x00000001429A3BF0
void* sub_00000001429A3BF0(int nArg1)
{
    Object_1429A3BF0* pLocal2 = (Object_1429A3BF0*)GImGui_00000001434F0E50;
    Object_1429A3BF0_1* pLocal1 = (Object_1429A3BF0_1*)sub_00000001429C6520((Object_1429C6520*)(&pLocal2->n3038));
    void* pLocal3;
    for (; pLocal1; pLocal3 = &pLocal2->n3038, pLocal1 = (Object_1429A3BF0_1*)sub_00000001429C7420((Object_1429C6520*)pLocal3, (unsigned long long)pLocal1))
    {
        if (pLocal1->n00 == nArg1)
        {
            return pLocal1;
        }
    }
    return 0;
}
