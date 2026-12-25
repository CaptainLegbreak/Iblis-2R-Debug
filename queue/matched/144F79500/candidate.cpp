// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Jump_1412679C0;
struct Node_141267930;
struct Object_144F79500;
struct Object_144F79500
{
    Jump_1412679C0* p00;                    // 0x00
    Object_144F79500* p08;                  // 0x08
};

void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520

// 0x0000000144F79500
void sub_0000000144F79500(Object_144F79500* pArg1, Node_141267930* pArg2)
{
    while (pArg1)
    {
        set_label(pArg1->p00, pArg2);
        pArg1 = pArg1->p08;
    }
}
