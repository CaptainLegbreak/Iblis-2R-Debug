// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C5F70;
struct Object_1435C5F70
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

bool sub_0000000143542D70(void*, void*);   // 0x0000000143542D70
void* sub_00000001435C4DF0(void*, unsigned int);   // 0x00000001435C4DF0
void* sub_00000001435C4F40(void*, unsigned int);   // 0x00000001435C4F40

// 0x00000001435C5F70
bool sub_00000001435C5F70(Object_1435C5F70* pArg1, int* pArg2, int* pArg3)
{
    void* pLocal1 = sub_00000001435C4DF0(pArg1->p00, *pArg2);
    void* pLocal2 = sub_00000001435C4DF0(pArg1->p00, *pArg3);
    if (sub_0000000143542D70(pLocal1, pLocal2))
        return true;
    if (sub_0000000143542D70(pLocal2, pLocal1))
        return false;
    return *(void**)sub_00000001435C4F40(pArg1->p08, *pArg2) < *(void**)sub_00000001435C4F40(pArg1->p08, *pArg3);
}
