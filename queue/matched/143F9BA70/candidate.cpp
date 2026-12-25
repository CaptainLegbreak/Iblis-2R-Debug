// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_143EED540;
struct Object_143EECD50;
struct Object_143EECD50_1;
struct Object_143F9D0F0;
struct Object_143F9BA70;
struct Object_143F9BA70_1;
struct Object_143F9BA70
{
    long long _unk0x00[10];
};
struct Object_143F9BA70_1
{
    long long _unk0x00[52];
};

struct Vector_143EED540
{
    Element_143EED540& operator[](unsigned long long);   // 0x0000000143EED540
    void* _unk0x00[1];
};
extern char g_00000001489D769F[];   // 0x00000001489D769F
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000143EECD50(Object_143EECD50*, Object_143EECD50_1*);   // 0x0000000143EECD50
float sub_0000000143EED370(void*);   // 0x0000000143EED370
void* sub_0000000143EEF8E0(void*);   // 0x0000000143EEF8E0
void sub_0000000143F9D0F0(void*, Object_143F9D0F0*);   // 0x0000000143F9D0F0

// 0x0000000143F9BA70
void* sub_0000000143F9BA70(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 >= 0 && (void*)(long long)nArg3 < sub_0000000143EEF8E0(pArg1))
    {
        void* pLocal1 = pArg1;
        Object_143F9BA70 tLocal2;
        sub_0000000143EECD50((Object_143EECD50*)(&tLocal2), (Object_143EECD50_1*)&((Vector_143EED540*)pLocal1)->operator[]((long long)nArg3));
        sub_0000000143F9D0F0(pArg1, (Object_143F9D0F0*)(&tLocal2));
        Object_143F9BA70_1 tLocal3;
        D2Value1414FAA90Strc(pArg2, &tLocal3);
        sub_0000000143EED370(&tLocal2);
        return pArg2;
    }
    int nLocal4;
    String_143E5C680(pArg2, g_00000001489D769F, (unsigned long long)Allocator_143E5C680(&nLocal4));
    return pArg2;
}
