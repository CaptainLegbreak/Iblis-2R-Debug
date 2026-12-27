// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434F0920;
struct Object_1434F0920
{
    char _unk0x00[0x188];
    void* p188;                             // 0x188
};

void* sub_00000001434FAF00(void*, void*);   // 0x00000001434FAF00
void sub_00000001434FB950(void*);   // 0x00000001434FB950
bool sub_00000001434FBC00(void*, void*);   // 0x00000001434FBC00
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001434FBC80(void*);   // 0x00000001434FBC80

// 0x00000001434F0920
int sub_00000001434F0920(void* pArg1)
{
    void* pLocal1;
    sub_00000001434FAF00(&pLocal1, pArg1);
    int nLocal2 = sub_00000001434FBC00(&pLocal1, nullptr) && ((Object_1434F0920*)sub_00000001434FBC80(&pLocal1))->p188 ? 1 : 0;
    sub_00000001434FB950(&pLocal1);
    return nLocal2;
}
