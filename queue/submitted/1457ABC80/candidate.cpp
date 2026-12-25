// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457FB450;

void* sub_00000001457AD270(void*, void*);   // 0x00000001457AD270
void sub_00000001457FB450(Object_1457FB450*, void*);   // 0x00000001457FB450

// 0x00000001457ABC80
void sub_00000001457ABC80(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = sub_00000001457AD270(pLocal1, (void*)1);
    sub_00000001457FB450((Object_1457FB450*)pLocal2, pArg2);
}
