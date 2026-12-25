// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410CB400;

void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_00000001410CB400(Object_1410CB400*, void*, void*, int, unsigned char);   // 0x00000001410CB400
void* sub_0000000141101590(void*, void*);   // 0x0000000141101590
void sub_000000014110A4C0(void*);   // 0x000000014110A4C0
void sub_000000014110AC50(void*);   // 0x000000014110AC50
void* sub_0000000141974FF0();   // 0x0000000141974FF0

// 0x00000001410CA920
void sub_00000001410CA920(void* pArg1)
{
    void* pLocal1 = sub_0000000141974FF0();
    void* pLocal3;
    void* pLocal2 = sub_0000000141101590(&pLocal3, pArg1);
    void* pLocal4;
    sub_00000001410CB400((Object_1410CB400*)pLocal1, &pLocal4, pLocal2, 0, 1);
    sub_0000000140356950(&pLocal4);
    sub_000000014110A4C0(&pLocal3);
    sub_000000014110AC50(pArg1);
}
