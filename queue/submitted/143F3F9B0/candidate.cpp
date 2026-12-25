// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Handler_1406013D0;
struct Object_140513110;
struct Object_1406999D0;
struct Object_143EDD260;
struct Object_143F3F9B0;
struct StringView_1406013D0;
struct Widget;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143F3F9B0
{
    void* _unk0x00[2];
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct Widget
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
    char _unk0x08[0x1C0];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x7];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x7];
    bool b1D8;                              // 0x1D8
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513110(Object_140513110*);   // 0x0000000140513110
void sub_00000001406999D0(Object_1406999D0*, void*);   // 0x00000001406999D0
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000140F7D0D0(void*, void*);   // 0x0000000140F7D0D0
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0
bool sub_00000001419C66D0(void*, void*);   // 0x00000001419C66D0
void sub_0000000143EDC980(Object_143EDD260*);   // 0x0000000143EDC980

// 0x0000000143F3F9B0
void sub_0000000143F3F9B0(Widget* pArg1)
{
    int nLocal1 = 0;
    sub_00000001419C66D0((void*)"First Time", &nLocal1);
    pArg1->b1D8 = nLocal1 == 0;
    if (pArg1->b1D8)
        sub_0000000140513110((Object_140513110*)sub_0000000140512880());
    if (sub_0000000140336790())
    {
        Handler_1406013D0* pLocal2 = (Handler_1406013D0*)sub_0000000140F7D0D0(pArg1, (void*)"Legend");
        if (pLocal2)
        {
            if (pArg1->b1D8)
            {
                StringView_1406013D0 tLocal3;
                unsigned char nLocal4;
                sub_00000001403353E0(&tLocal3, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"Continue")), (unsigned long long)sub_0000000140335370(&nLocal4));
                sub_00000001415DE3C0(pLocal2, 0, (StringView_1406013D0 const*)(&tLocal3));
                FreeBuffer(*(Buffer*)(&tLocal3));
                sub_00000001415DE6A0(pLocal2, 23);
            }
            else
            {
                StringView_1406013D0 tLocal5;
                unsigned char nLocal6;
                sub_00000001403353E0(&tLocal5, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"SaveAndCloseCalibration")), (unsigned long long)sub_0000000140335370(&nLocal6));
                sub_00000001415DE3C0(pLocal2, 0, (StringView_1406013D0 const*)(&tLocal5));
                FreeBuffer(*(Buffer*)(&tLocal5));
                StringView_1406013D0 tLocal7;
                unsigned char nLocal8;
                sub_00000001403353E0(&tLocal7, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"close")), (unsigned long long)sub_0000000140335370(&nLocal8));
                sub_00000001415DE3C0(pLocal2, 23, (StringView_1406013D0 const*)(&tLocal7));
                FreeBuffer(*(Buffer*)(&tLocal7));
            }
        }
    }
    else
    {
        Object_1406999D0* pLocal9 = (Object_1406999D0*)sub_00000001406A2C30(pArg1, (void*)"SaveButton");
        if (pLocal9)
        {
            void* pLocal10;
            if (pArg1->b1D8)
                pLocal10 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"Continue"));
            else
                pLocal10 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"SaveAndCloseCalibration"));
            Object_143F3F9B0 tLocal11;
            sub_0000000140384160(&tLocal11, pLocal10);
            sub_00000001406999D0(pLocal9, &tLocal11);
            void* pLocal12 = pArg1->b1D8 ? &pArg1->n1D0 : &pArg1->n1C8;
            sub_00000001415B0AE0(pLocal9, pLocal12);
        }
        Widget* pLocal13 = FindDescendant(pArg1, (char const*)"CloseButton");
        if (pLocal13)
        {
            pLocal13->Slot9(!pArg1->b1D8 ? true : false);
            pLocal13->Slot10(!pArg1->b1D8 ? true : false);
        }
    }
    sub_0000000143EDC980((Object_143EDD260*)pArg1);
}
