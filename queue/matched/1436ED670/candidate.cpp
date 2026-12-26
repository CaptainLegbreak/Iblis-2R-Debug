// 0x00000001436ED670  (starter written by tools/brief.py)

struct RECT
{
    int left;
    int top;
    int right;
    int bottom;
};
struct Vec_1436ED670
{
    Vec_1436ED670() = default;
    Vec_1436ED670(float a, float b);   // 0x0000000140539270
    float x;
    float y;
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void sub_00000001436FBA50(void*, void*, void*);   // 0x00000001436FBA50
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(void*, void*);

// 0x00000001436ED670
void* sub_00000001436ED670(void* pArg1, void* pArg2)
{
    RECT rect;
    GetWindowRect((void*)sub_0000000140340ED0(pArg1), &rect);
    Vec_1436ED670 tLocal1;
    tLocal1 = Vec_1436ED670{ (float)rect.left, (float)rect.top };
    Vec_1436ED670 tLocal2;
    tLocal2 = Vec_1436ED670{ (float)rect.right, (float)rect.bottom };
    sub_00000001436FBA50(pArg2, (void*)(*(unsigned long long*)&tLocal1), (void*)(*(unsigned long long*)&tLocal2));
    return pArg2;
}
