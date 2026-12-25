// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14046D650;
struct Object_14046D650
{
    unsigned char n00;                      // 0x00
};

void sub_00000001404772F0(void*);   // 0x00000001404772F0
bool sub_0000000140477AE0(void*);   // 0x0000000140477AE0
void* sub_0000000140477BC0(void*);   // 0x0000000140477BC0
void sub_000000014047A0B0(void*, unsigned char);   // 0x000000014047A0B0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014046D650
void sub_000000014046D650(Object_14046D650* pArg1)
{
    if (sub_0000000140477AE0(&pArg1->n00))
    {
        void* pLocal1 = sub_0000000140477BC0(&pArg1->n00);
        sub_000000014047A0B0(pLocal1, 1);
    }
    sub_00000001404772F0(&pArg1->n00);
}
