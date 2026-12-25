// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;
struct Object_140367560;
struct Object_1415B7850;
struct Object_140367560
{
    unsigned char n00;                      // 0x00
};
struct D2RLoadingStrc
{
    char _unk0x00[0x168];
    Object_1415B7850* p168;                 // 0x168
};

void sub_0000000140365DD0(void*);   // 0x0000000140365DD0
void sub_0000000140365E40(void*);   // 0x0000000140365E40
void sub_0000000140367560(Object_140367560*, unsigned short);   // 0x0000000140367560
void sub_0000000140482E00(int, int);   // 0x0000000140482E00
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_0000000143E35C50();   // 0x0000000143E35C50

// 0x0000000140365A90
void sub_0000000140365A90(D2RLoadingStrc* pArg1)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    sub_0000000140365DD0(pLocal1);
    Object_140367560* pLocal2 = (Object_140367560*)Renderer::GetInstance();
    sub_0000000140367560(pLocal2, 2);
    sub_0000000140365E40(pArg1);
    sub_0000000143E35C50();
    sub_0000000140482E00(0, 0);
    if (pArg1->p168)
    {
        Object_1415B7850* pLocal3 = pArg1->p168;
        sub_00000001415B7850(pLocal3, 0);
    }
    OnOpened(pArg1);
}
