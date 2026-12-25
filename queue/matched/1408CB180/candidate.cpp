// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408CBF00;
struct Object_140C6BB50;

void sub_0000000140552930(void*, void*, unsigned char);   // 0x0000000140552930
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
void* sub_00000001408CBE70(void*);   // 0x00000001408CBE70
void* sub_00000001408CBF00(Object_1408CBF00*);   // 0x00000001408CBF00
bool sub_0000000140C6BB50(Object_140C6BB50*);   // 0x0000000140C6BB50

// 0x00000001408CB180
void sub_00000001408CB180(Object_1408CBF00* pArg1)
{
    Object_140C6BB50* pLocal1 = (Object_140C6BB50*)sub_00000001408CBF00(pArg1);
    void* pLocal2 = sub_00000001408CBE70(pArg1);
    if (!sub_0000000140C6BB50(pLocal1))
        return;
    sub_0000000140552930(pLocal1, pLocal2, 3);
    sub_0000000140601530(sub_000000014064FEF0(pLocal1), nullptr, 0, 0, 0);
}
