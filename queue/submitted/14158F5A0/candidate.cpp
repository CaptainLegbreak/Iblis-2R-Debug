// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140357790_1;
struct Object_1403916E0_1;
struct Object_14040D670;

void* sub_0000000140357670(void*, void*);   // 0x0000000140357670
void* sub_0000000140357790(Object_140357790_1*, int);   // 0x0000000140357790
void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void* sub_000000014040D670(Object_14040D670*, void*, void*);   // 0x000000014040D670
void* sub_000000014040E7A0(void*, float);   // 0x000000014040E7A0
void* sub_000000014040F410(void*);   // 0x000000014040F410
void* sub_000000014158F420();   // 0x000000014158F420

// 0x000000014158F5A0
void* sub_0000000141621FC0_Result(void* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014158F420();
    void* pLocal2 = sub_00000001403916E0((Object_1403916E0_1*)(&pLocal1));
    void* pLocal3 = sub_000000014040E7A0(&pLocal2, fArg2);
    void* pLocal4 = sub_000000014040F410(&pLocal3);
    void* pLocal5 = sub_0000000140357670(&pLocal1, &pLocal4);
    void* pLocal6 = sub_0000000140357790((Object_140357790_1*)(&pLocal5), 2);
    sub_000000014040D670((Object_14040D670*)pArg1, pLocal6, pLocal4);
    return pArg1;
}
