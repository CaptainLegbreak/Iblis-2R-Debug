// The code of 0x0000000142E591F0 with other addresses and constants; the names are placeholders.
struct Object_142E592D0;
struct Object_142E592D0
{
    char _unk0x00[0x200];
};

int sub_0000000142E2D9F0(void*);   // 0x0000000142E2D9F0
void* sub_0000000142E2E380(void*);   // 0x0000000142E2E380

// 0x0000000142E592D0
void* sub_0000000142E592D0(void* pArg1)
{
    Object_142E592D0* pLocal1 = (Object_142E592D0*)sub_0000000142E2E380(pArg1);
    return &pLocal1[(unsigned long long)(unsigned int)sub_0000000142E2D9F0(pArg1)];
}
