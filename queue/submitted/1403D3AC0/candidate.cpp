// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001403397F0(void*, void*);   // 0x00000001403397F0
void* sub_00000001403D2500(void*);   // 0x00000001403D2500
void sub_00000001403E38C0(void*, void*);   // 0x00000001403E38C0

// 0x00000001403D3AC0
void* sub_00000001403D3AC0(void* pArg1, void* pArg2)
{
    sub_00000001403397F0(pArg1, pArg2);
    sub_00000001403E38C0(pArg1, sub_00000001403D2500(pArg2));
    return pArg1;
}
