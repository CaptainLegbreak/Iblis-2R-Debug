// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419AF840;
struct Object_1419AF840
{
    void* _unk0x00[2];
};

void sub_00000001419AC190(void*, void*, void*);   // 0x00000001419AC190
void* sub_00000001419ACE50(void*);   // 0x00000001419ACE50
void* sub_00000001419AF6B0(void*);   // 0x00000001419AF6B0

// 0x00000001419AF840
void* sub_00000001419AF840(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001419ACE50(&pArg1);
    void* pLocal2 = sub_00000001419ACE50(&pArg2);
    sub_00000001419AC190(pLocal1, pLocal2, sub_00000001419AF6B0(pArg3));
    pArg3 = &((Object_1419AF840*)pArg3)[((long long)((char*)pLocal2 - (char*)pLocal1) >> 4)];
    return pArg3;
}
