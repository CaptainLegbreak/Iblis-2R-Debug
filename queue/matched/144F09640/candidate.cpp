// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F09640;
struct Object_144F09640
{
    void* p00;                              // 0x00
};

void sub_0000000144F092A0(void*, void*, void*, void*, void*, void*);   // 0x0000000144F092A0
void sub_0000000144F09590();   // 0x0000000144F09590
void* sub_0000000144F095A0(void*, void*);   // 0x0000000144F095A0
void* sub_0000000144F09760(void*);   // 0x0000000144F09760

// 0x0000000144F09640
int sub_0000000144F09640(Object_144F09640* pArg1)
{
    sub_0000000144F09590();
    void* pLocal1 = pArg1->p00;
    if ((int)pLocal1 == 0)
    {
        sub_0000000144F092A0(pArg1, &pArg1->p00, pLocal1, (void*)sub_0000000144F09760, (void*)sub_0000000144F095A0, nullptr);
        return (int)pArg1->p00;
    }
    else
        return (int)pLocal1;
}
