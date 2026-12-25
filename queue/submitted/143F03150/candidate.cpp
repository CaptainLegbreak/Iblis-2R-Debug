// The code of 0x00000001408FF160 with other addresses and constants; the names are placeholders.
struct Object_143F03150;
struct Object_143F03150
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140381640(void*);   // 0x0000000140381640
void* String_143E5C680(void*, void*, void*);   // 0x00000001403353E0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140441E40(void*);   // 0x0000000140441E40

// 0x0000000143F03150
void* sub_0000000143F03150(Object_143F03150* pArg1, void* pArg2, void* pArg3)
{
    Object_143F03150* pLocal1 = pArg1;
    int nLocal2;
    void* pLocal3 = Allocator_143E5C680(&nLocal2);
    void* pLocal4 = sub_0000000140381640(pArg2);
    String_143E5C680(pLocal1, pLocal4, pLocal3);
    pArg1->p28 = *(void**)sub_0000000140441E40(pArg3);
    return pArg1;
}
