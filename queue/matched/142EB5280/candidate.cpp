// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EB5400;
struct Object_142EB5280;
struct Object_142EB5280_1;
struct Object_142EB5280
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x1C8];
    float f1D8;                         // 0x1D8
};
struct Object_142EB5280_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void* sub_00000001413AD7F0(void*);   // 0x00000001413AD7F0
float sub_0000000142EB5400(Object_142EB5400*);   // 0x0000000142EB5400
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001441F7A00(void*, float);   // 0x00000001441F7A00

// 0x0000000142EB5280
void sub_0000000142EB5280(Object_142EB5280* pArg1, unsigned char nArg2)
{
    if (pArg1->p08)
    {
        if (nArg2)
        {
            if (sub_0000000142EB5400((Object_142EB5400*)pArg1) != 0.0f)
            {
                pArg1->f1D8 = sub_0000000142EB5400((Object_142EB5400*)pArg1);
                sub_00000001441F7A00(pArg1->p08, 0.0f);
            }
            else
            {
                LogWrite("Animation", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_controller.cpp", 221, "Attempting to pause an already-paused animation controller. This may cause unintended behavior.");
                LogWrite("Animation", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_controller.cpp", 226, "Animation at time of redundant operation: %s", &((Object_142EB5280_1*)sub_00000001413AD7F0(pArg1))->n04);
            }
            return;
        }
        if (sub_0000000142EB5400((Object_142EB5400*)pArg1) == 0.0f)
        {
            sub_00000001441F7A00(pArg1->p08, pArg1->f1D8);
            return;
        }
        LogWrite("Animation", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_controller.cpp", 240, "Attempting to unpause an already-unpaused animation controller. This may cause unintended behavior.");
        LogWrite("Animation", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_controller.cpp", 245, "Animation at time of redundant operation: %s", &((Object_142EB5280_1*)sub_00000001413AD7F0(pArg1))->n04);
    }
}
