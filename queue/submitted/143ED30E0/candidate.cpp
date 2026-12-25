// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14069E520;
struct Object_1415DD9B0;
struct Object_143ED30E0;
struct Object_143ED30E0_1;
struct UNIT;
struct Object_143ED30E0_1
{
    char _unk0x00[0x34];
    float f34;                              // 0x34
};
struct Object_143ED30E0
{
    void* _unk0x00[2];
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014050BF60(void*);   // 0x000000014050BF60
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001405E4370(void*, void*);   // 0x00000001405E4370
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
class UISystem
{
public:
    static bool GetRenderingToHD();   // 0x000000014158F0B0
};
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460
void sub_00000001415DD9B0(Object_1415DD9B0*, int);   // 0x00000001415DD9B0

// 0x0000000143ED30E0
void sub_0000000143ED30E0(void* pArg1)
{
    Object_1415DD9B0* pLocal1 = (Object_1415DD9B0*)sub_00000001406994F0(pArg1, (void*)"PlayerName");
    if (pLocal1)
    {
        UNIT* pLocal2 = UnitGetControl(sub_0000000140367E00());
        if (pLocal2)
        {
            void* pLocal3 = sub_000000014050BF60(pLocal2);
            if (pLocal3)
            {
                Object_143ED30E0 tLocal4;
                sub_0000000140384160_Arg(&tLocal4, pLocal3);
                sub_00000001415D8460(pLocal1, &tLocal4);
                long long nLocal5 = 0;
                void* pLocal6 = (void*)strlen((const char*)pLocal3);
                while (pLocal6 > nullptr)
                {
                    sub_00000001405E4370(&pLocal3, &pLocal6);
                    ++nLocal5;
                }
                float fLocal7 = 1.0f;
                if ((unsigned long long)nLocal5 > 11)
                {
                    if ((unsigned long long)nLocal5 >= 14)
                    {
                        sub_00000001415DD9B0(pLocal1, 6);
                        fLocal7 = 1.4f;
                    }
                    else
                    {
                        sub_00000001415DD9B0(pLocal1, 0);
                        fLocal7 = 0.7f;
                    }
                }
                else
                {
                    sub_00000001415DD9B0(pLocal1, 1);
                    fLocal7 = 1.0f;
                }
                ((Object_143ED30E0_1*)sub_000000014069E520((Object_14069E520*)pLocal1))->f34 = UISystem::GetRenderingToHD() ? 1.0f : fLocal7;
            }
        }
    }
}
