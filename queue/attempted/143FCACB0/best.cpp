// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FCACB0;
struct Object_143FCACB0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x20];
    void* p38;                              // 0x38
};

void* sub_0000000140640DC0(void*, void*);   // 0x0000000140640DC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140640E20(void*, void*);   // 0x0000000140640E20

// 0x0000000143FCACB0
void* sub_0000000143FCACB0(Object_143FCACB0* pArg1, unsigned char nArg2)
{
    if (pArg1->p38 && pArg1->p10)
    {
        if (nArg2)
        {
            void* pLocal1 = pArg1->p38;
            return sub_0000000140640DC0(pLocal1, pArg1->p10);
        }
        void* pLocal2 = pArg1->p38;
        return sub_0000000140640E20(pLocal2, pArg1->p10);
    }
}
