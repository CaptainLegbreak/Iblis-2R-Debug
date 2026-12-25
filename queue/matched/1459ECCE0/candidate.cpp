// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459ECDC0;

void sub_00000001459EC2B0(void*);   // 0x00000001459EC2B0
void* sub_00000001459ECD40(void*);   // 0x00000001459ECD40
void sub_00000001459ECDC0(Object_1459ECDC0*, void*, void*);   // 0x00000001459ECDC0

// 0x00000001459ECCE0
void sub_00000001459ECCE0(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001459ECDC0((Object_1459ECDC0*)pArg1, pArg2, pArg3);
    if ((void*)((long long)pArg3 << 3) >= sub_00000001459ECD40(pArg1))
    {
        sub_00000001459EC2B0(pArg1);
    }
}
