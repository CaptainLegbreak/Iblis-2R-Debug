// 0x00000001415F7B70  Source/D2UI/TooltipsPanel.cpp

struct Object_14040D610;
struct Object_14040D610
{
    void* _unk0x00[2];
};
struct Object_140600DA0
{
    Object_140600DA0(int, int, int, int);   // 0x0000000140600DA0
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

float GetScale_14019F160();   // 0x000000014158F060
int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
void* sub_000000014040D610(Object_14040D610*, int, int, int, int);   // 0x000000014040D610
void* sub_000000014041E320(void*, void*, void*);   // 0x000000014041E320
// iblis: differs the result is written through the second argument

// 0x00000001415F7B70
void* sub_00000001415F7B70(void* pArg1, void* pArg2)
{
    float fLocal1 = (float)*(int*)((char*)pArg1 + 0xA40);
    int nLocal2 = (int)(fLocal1 * GetScale_14019F160());
    int nLocal3 = sub_0000000140348780();
    int nLocal4 = sub_00000001403487C0();
    Object_14040D610 tLocal5;
    sub_000000014040D610(&tLocal5, 0, 0, nLocal3, nLocal4);
    Object_140600DA0 tLocal6{ -nLocal2, -nLocal2, -nLocal2, -nLocal2 };
    sub_000000014041E320(pArg2, &tLocal5, (void*)&tLocal6);
    return pArg2;
}
