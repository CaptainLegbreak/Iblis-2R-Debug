// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AA58A0;

void* sub_000000014497C4F0(void*);   // 0x000000014497C4F0
void* sub_0000000144AA58A0(Object_144AA58A0*, void*);   // 0x0000000144AA58A0
void sub_0000000144C51740(void*, void*);   // 0x0000000144C51740

// 0x0000000144AA4CB0
void sub_0000000144AA4CB0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = sub_000000014497C4F0(sub_0000000144AA58A0((Object_144AA58A0*)pLocal1, pArg2));
    sub_0000000144C51740(pLocal2, pArg3);
}
