// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
int sub_0000000143791970(void**, void*, int, int*);   // 0x0000000143791970

// 0x00000001404E9690
void sub_00000001404E9690(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_00000001403D26B0(sub_000000014033EFC0(pArg2));
    void* pLocal2 = c_str(pArg2);
    int nLocal4;
    int nLocal3 = sub_0000000143791970((void**)pArg1, pLocal2, nLocal1, &nLocal4);
}
