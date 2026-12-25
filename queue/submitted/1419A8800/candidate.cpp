// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1419A8800;
struct Object_1419A8800
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual bool Slot3();
};

void* sub_0000000140362620(void*);   // 0x0000000140362620
void sub_0000000140386DC0(void*);   // 0x0000000140386DC0
void sub_00000001413A2B70(void*, void*);   // 0x00000001413A2B70
bool sub_00000001419B5AD0(void*, void*);   // 0x00000001419B5AD0
void* sub_00000001419B6300(void*);   // 0x00000001419B6300
void* sub_00000001419B6380(void*);   // 0x00000001419B6380
void* sub_00000001419B8230(void*);   // 0x00000001419B8230
void* sub_00000001419C39F0(void*, void*);   // 0x00000001419C39F0
void* sub_00000001419C4240(void*, void*);   // 0x00000001419C4240
char* sub_00000001434D1190();   // 0x00000001434D1190

// 0x00000001419A8800
bool sub_00000001419A8800(void* pArg1)
{
    bool bLocal1 = false;
    char* pLocal2 = sub_00000001434D1190();
    void* pLocal3;
    sub_00000001419C39F0(pLocal2, &pLocal3);
    void* pLocal4;
    sub_00000001419C4240(pLocal2, &pLocal4);
    for (; sub_00000001419B5AD0(&pLocal3, &pLocal4); sub_00000001419B6380(&pLocal3))
    {
        Object_1419A8800** pLocal5 = (Object_1419A8800**)sub_00000001419B6300(&pLocal3);
        if (Byte((*pLocal5)->Slot3()) == Byte(1))
        {
            bLocal1 = true;
            void* pLocal6 = sub_0000000140362620(sub_00000001419B8230(*pLocal5));
            sub_00000001413A2B70(pArg1, pLocal6);
        }
    }
    bool bLocal7 = bLocal1;
    sub_0000000140386DC0(pArg1);
    return bLocal7;
}
