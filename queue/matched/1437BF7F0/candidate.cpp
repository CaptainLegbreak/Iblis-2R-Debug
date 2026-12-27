// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001437BF770(unsigned long long);   // 0x00000001437BF770
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001437BF7F0
int sub_00000001437BF7F0(void* pArg1)
{
    int count = 0;
    for (;;)
    {
        pArg1 || (_wassert(L"value != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\ryu\\d2s_intrinsics.h", 185), 0);
        void* q = sub_00000001437BF770((unsigned long long)pArg1);
        int r = *(int*)&pArg1 - *(int*)((char*)&q + 0) * 5;
        if (r)
        {
            break;
        }
        pArg1 = q;
        ++count;
    }
    return count;
}
