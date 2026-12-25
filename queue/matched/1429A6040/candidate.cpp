// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A6040;
struct Object_1429A6040_1;
struct Object_1429A6040
{
    char _unk0x00[0x1BD8];
    int n1BD8;                          // 0x1BD8
    char _unk0x1BDC[0xC];
    int n1BE8;                          // 0x1BE8
};
struct Object_1429A6040_1
{
    int n00;                            // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B6D0(void*, int);   // 0x000000014298B6D0
// iblis: differs the object is seen here through a placeholder type of this unit
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A6040
bool sub_00000001429A6040(int nArg1, int nArg2)
{
    Object_1429A6040* pLocal1 = (Object_1429A6040*)GImGui_00000001434F0E50;
    if (nArg2 & 128)
    {
        !nArg1 || (_wassert(L"id == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1D66), 0);
        if (nArg2 & 256)
        {
            return pLocal1->n1BD8 > 0;
        }
        else
        {
            return pLocal1->n1BD8 > pLocal1->n1BE8;
        }
    }
    else
    {
        if (nArg2 & 256)
        {
            int nLocal2 = 0;
            for (; nLocal2 < pLocal1->n1BD8; ++nLocal2)
            {
                void* pLocal3 = &pLocal1->n1BD8;
                if (((Object_1429A6040_1*)sub_000000014298B6D0(pLocal3, nLocal2))->n00 == nArg1)
                {
                    return true;
                }
            }
            return false;
        }
        else
        {
            void* pLocal4;
            int nLocal5;
            if (pLocal1->n1BD8 > pLocal1->n1BE8 && (pLocal4 = &pLocal1->n1BD8, ((Object_1429A6040_1*)sub_000000014298B6D0(pLocal4, pLocal1->n1BE8))->n00 == nArg1))
            {
                nLocal5 = 1;
            }
            else
            {
                nLocal5 = 0;
            }
            return *(bool*)&*(unsigned char*)((char*)&nLocal5 + 0);
        }
    }
}
