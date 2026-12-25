// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535EBD0;
struct Object_14535EBD0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_00000001403BEC40(void*, void*, void*);   // 0x00000001403BEC40

// 0x000000014535EBD0
void* sub_000000014535EBD0(void* pArg1, void* pArg2)
{
    sub_00000001403BEC40(pArg1, sub_0000000140362620(pArg2), &((Object_14535EBD0*)sub_0000000140363840(pArg2))->n00);
    return pArg1;
}
