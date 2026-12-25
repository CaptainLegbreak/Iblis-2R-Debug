// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409C0FB0;
struct Object_1409C0FB0
{
    int _unk0x00[107];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001409C0FB0
void* sub_00000001409C0FB0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 428;
    memcpy(pArg3, pArg1, nLocal1 * 428);
    return &((Object_1409C0FB0*)pArg3)[nLocal1];
}
