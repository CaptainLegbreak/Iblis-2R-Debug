// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A6A660;
struct Object_140A6A660
{
    int n00;                                // 0x00
    char _unk0x04[0x44];
    int n48;                                // 0x48
};

void* sub_0000000140A7B130(void*);   // 0x0000000140A7B130
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A6A660
void* sub_0000000140A6A660()
{
    Object_140A6A660* pLocal1 = (Object_140A6A660*)sub_0000000140A7B130(sub_0000000141A00380());
    pLocal1->n00 = 0x1020304;
    pLocal1->n48 = -1;
    return pLocal1;
}
