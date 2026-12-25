// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435C01C0;
struct Object_1435C01C0;
struct Object_1435C01C0;
struct Object_1435C01C0;
struct Object_1435C01C0;
struct Object_1435C01C0
{
    void* _unk0x00[2];
};

void* sub_00000001435BFAE0(void*, void*, void*, Object_1435C01C0);   // 0x00000001435BFAE0

// 0x00000001435C01C0
void sub_00000001435C01C0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (int*)pArg1 + (((long long)((char*)pArg2 - (char*)pArg1) >> 2) / 2);
    pArg2 = (char*)pArg2 - 4;
    unsigned long long nLocal2 = (((long long)((char*)pArg2 - (char*)pArg1) >> 2) + 1) / 8;
    void* pLocal4 = sub_00000001435BFAE0(pArg1, (int*)pArg1 + (nLocal2), (int*)pArg1 + (nLocal2 * 2), *(Object_1435C01C0*)pArg3);
    void* pLocal6 = sub_00000001435BFAE0((char*)pLocal1 - (nLocal2 << 2), pLocal1, (int*)pLocal1 + (nLocal2), *(Object_1435C01C0*)pArg3);
    void* pLocal8 = sub_00000001435BFAE0((char*)pArg2 - (nLocal2 << 1 << 2), (char*)pArg2 - (nLocal2 << 2), pArg2, *(Object_1435C01C0*)pArg3);
    sub_00000001435BFAE0(pLocal4, pLocal6, pLocal8, *(Object_1435C01C0*)pArg3);
}
