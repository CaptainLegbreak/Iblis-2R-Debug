// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2ButtonWidgetStrc;
struct Object_1415B02A0_1;
struct Interface_143FFB0A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual float vf14(int);
    virtual bool vf15();
};

void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void* sub_0000000143FFD0D0(void*, void*);   // 0x0000000143FFD0D0

// 0x0000000143FFB0A0
void sub_0000000143FFB0A0(void* pArg1)
{
    void* pLocal1 = sub_0000000143FFD0D0(pArg1, (void*)"ScrollView");
    if (pLocal1)
    {
        float fLocal2 = 0.99000001f;
        if (((Interface_143FFB0A0*)pLocal1)->vf14(0) > fLocal2 || ((Interface_143FFB0A0*)pLocal1)->vf15())
        {
            void* pLocal3 = sub_00000001406A2C30(pArg1, (void*)"Accept");
            if (pLocal3)
            {
                sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal3);
            }
        }
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
