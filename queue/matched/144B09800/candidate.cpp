// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace bgs { namespace protocol { struct Variant; } }
namespace bgs { namespace protocol { 
struct Variant
{
    double float_value() const;   // 0x0000000144AA4460
};
}}

bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void* sub_0000000143D4BE20(void*);   // 0x0000000143D4BE20
bool sub_0000000143D4BE40(void*);   // 0x0000000143D4BE40
void* sub_0000000143D4C120(void*);   // 0x0000000143D4C120
bool sub_0000000143D4C710(void*);   // 0x0000000143D4C710
bool sub_0000000143D4C760(void*);   // 0x0000000143D4C760
bool sub_0000000143D4C7B0(void*);   // 0x0000000143D4C7B0
bool sub_0000000143D4C800(void*);   // 0x0000000143D4C800
bool sub_0000000143D4C8A0(void*);   // 0x0000000143D4C8A0
bool sub_0000000143D4C8F0(void*);   // 0x0000000143D4C8F0
void* sub_0000000143D4CF20(void*);   // 0x0000000143D4CF20
void* sub_0000000143D4D8F0(void*);   // 0x0000000143D4D8F0
void* sub_0000000143D4E210(void*);   // 0x0000000143D4E210
bool sub_0000000144A586F0(void*);   // 0x0000000144A586F0
void* sub_0000000144A58780(void*);   // 0x0000000144A58780
bool sub_0000000144AA4480(void*);   // 0x0000000144AA4480
bool sub_0000000144B0A350(void*, void*);   // 0x0000000144B0A350
void* sub_0000000144B0A440(void*);   // 0x0000000144B0A440
bool sub_0000000144B0A460(void*);   // 0x0000000144B0A460

// 0x0000000144B09800
bool sub_0000000144B09800(bgs::protocol::Variant* pArg1, bgs::protocol::Variant* pArg2)
{
    if (sub_0000000143D4C760(pArg1) != sub_0000000143D4C760(pArg2) || sub_0000000143D4C760(pArg1) && sub_0000000143D4BE40(pArg1) != sub_0000000143D4BE40(pArg2))
        return false;
    if (sub_0000000143D4C800(pArg1) != sub_0000000143D4C800(pArg2) || sub_0000000143D4C800(pArg1) && (unsigned long long)sub_0000000143D4CF20(pArg1) != (unsigned long long)sub_0000000143D4CF20(pArg2))
        return false;
    if (sub_0000000143D4C8F0(pArg1) != sub_0000000143D4C8F0(pArg2) || sub_0000000143D4C8F0(pArg1) && (unsigned long long)sub_0000000143D4E210(pArg1) != (unsigned long long)sub_0000000143D4E210(pArg2))
        return false;
    if (sub_0000000144AA4480(pArg1) != sub_0000000144AA4480(pArg2) || sub_0000000144AA4480(pArg1) && pArg1->float_value() != pArg2->float_value())
        return false;
    void* pLocal1;
    void* pLocal2;
    if (sub_0000000144B0A460(pArg1) != sub_0000000144B0A460(pArg2) || sub_0000000144B0A460(pArg1) && (pLocal2 = sub_0000000144B0A440(pArg2), (pLocal1 = sub_0000000144B0A440(pArg1), sub_000000014066A300(pLocal1, pLocal2))))
        return false;
    void* pLocal3;
    void* pLocal4;
    if (sub_0000000143D4C8A0(pArg1) != sub_0000000143D4C8A0(pArg2) || sub_0000000143D4C8A0(pArg1) && (pLocal4 = sub_0000000143D4D8F0(pArg2), (pLocal3 = sub_0000000143D4D8F0(pArg1), sub_000000014066A300(pLocal3, pLocal4))))
        return false;
    void* pLocal5;
    void* pLocal6;
    if (sub_0000000143D4C710(pArg1) != sub_0000000143D4C710(pArg2) || sub_0000000143D4C710(pArg1) && (pLocal6 = sub_0000000143D4BE20(pArg2), (pLocal5 = sub_0000000143D4BE20(pArg1), sub_000000014066A300(pLocal5, pLocal6))))
        return false;
    void* pLocal7;
    void* pLocal8;
    if (sub_0000000144A586F0(pArg1) != sub_0000000144A586F0(pArg2) || sub_0000000144A586F0(pArg1) && (pLocal8 = sub_0000000144A58780(pArg2), (pLocal7 = sub_0000000144A58780(pArg1), sub_000000014066A300(pLocal7, pLocal8))))
        return false;
    void* pLocal9;
    void* pLocal10;
    if (sub_0000000143D4C7B0(pArg1) != sub_0000000143D4C7B0(pArg2) || sub_0000000143D4C7B0(pArg1) && (pLocal10 = sub_0000000143D4C120(pArg2), (pLocal9 = sub_0000000143D4C120(pArg1), sub_0000000144B0A350(pLocal9, pLocal10))))
        return false;
    return true;
}
