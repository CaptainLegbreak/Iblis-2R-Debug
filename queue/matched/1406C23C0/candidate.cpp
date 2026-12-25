// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403B7FE0_1;

void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
void* sub_00000001406C25B0(void*, void*, void*);   // 0x00000001406C25B0
void* sub_00000001406C2F60(void*, void*, void*);   // 0x00000001406C2F60
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001406C23C0
void* sub_00000001406C23C0(Object_1403B7FE0_1* pArg1, void** pArg2)
{
    void* pLocal1 = *pArg2;
    void* pLocal2 = pLocal1;
    void* pLocal3 = sub_00000001403B7FE0(pArg1);
    void* pLocal4 = sub_00000001403B7FC0(pArg1);
    void* pLocal5 = sub_00000001406C25B0(pLocal4, pLocal3, pLocal2);
    if (pLocal5 != sub_00000001403B7FE0(pArg1))
        return sub_00000001406C2F60(pArg1, pLocal5, sub_00000001403B7FE0(pArg1));
}
