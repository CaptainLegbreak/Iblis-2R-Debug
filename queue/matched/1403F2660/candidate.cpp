// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001403483C0();   // 0x00000001403483C0
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_00000001403E76A0(int*, void*);   // 0x00000001403E76A0

// 0x00000001403F2660
void* sub_00000001403F2660(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001403483C0();
    sub_00000001403E76A0((int*)pArg3, pArg2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}
