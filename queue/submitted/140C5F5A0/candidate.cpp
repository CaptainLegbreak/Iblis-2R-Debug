// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cctype>

struct Object_140C5F5A0;
struct Object_140C5F5A0_1;
struct sub_0000000140C61090_StringView;
struct Object_140C5F5A0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140C5F5A0
{
    unsigned char n00;                      // 0x00
};
struct sub_0000000140C61090_StringView
{
    char const& back() const;   // 0x0000000140C61090
};

void* sub_00000001403E5730(void*);   // 0x00000001403E5730
void* sub_0000000140C5BD20(void*);   // 0x0000000140C5BD20
void* sub_0000000140C5BD40(void*, void*, unsigned char);   // 0x0000000140C5BD40
void* sub_0000000140C5BDD0(void*, void*, unsigned char);   // 0x0000000140C5BDD0
void* sub_0000000140C5BF10(void*);   // 0x0000000140C5BF10
void* sub_0000000140C61450(void*);   // 0x0000000140C61450

// 0x0000000140C5F5A0
bool sub_0000000140C5F5A0(void* pArg1, sub_0000000140C61090_StringView* pArg2)
{
    Object_140C5F5A0 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000140C5BF10(pArg2);
    void* pLocal5 = sub_0000000140C5BD20(pArg2);
    long long nLocal6 = (long long)sub_0000000140C5BDD0(pLocal5, pLocal4, nLocal3);
    Object_140C5F5A0_1 tLocal7 = {};
    unsigned char nLocal8 = tLocal7.n00;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10 = sub_0000000140C5BF10(pArg2);
    void* pLocal11 = sub_0000000140C5BD20(pArg2);
    long long nLocal12 = (long long)sub_0000000140C5BD40(pLocal11, pLocal10, nLocal9);
    return sub_00000001403E5730(pArg2) >= (void*)2 && sub_00000001403E5730(pArg2) <= (void*)15 && nLocal12 <= 1 && (unsigned long long)(nLocal6 + nLocal12) == (unsigned long long)sub_00000001403E5730(pArg2) && isalpha(*(unsigned char*)sub_0000000140C61450(pArg2)) && isalpha(*(unsigned char*)(&pArg2->back()));
}
