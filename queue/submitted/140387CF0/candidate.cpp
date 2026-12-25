// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001403817A0(void*);   // 0x00000001403817A0
void* sub_0000000140394030(void*);   // 0x0000000140394030
void* sub_0000000140399070(void*);   // 0x0000000140399070
void sub_0000000140399A70(void*, void*);   // 0x0000000140399A70

// 0x0000000140387CF0
void* sub_0000000140387CF0(void* pArg1, void* pArg2)
{
    sub_0000000140399A70(pArg1, sub_0000000140399070(pArg2));
    sub_00000001403817A0(sub_0000000140394030(pArg2));
    sub_0000000140394030(pArg1);
    return pArg1;
}
