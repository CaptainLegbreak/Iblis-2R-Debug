// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443FF520;
struct Object_1443FF520
{
    void* _unk0x00[2];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001443FE340(void*, unsigned char, int);   // 0x00000001443FE340

// 0x00000001443FF520
int sub_00000001443FF520(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    if ((nArg4 == 11 || nArg4 == 10 || nArg4 == 12) && !((int*)(&((Object_1443FF520*)pArg3)[nArg4]))[(long long)(char)((unsigned char*)pArg5)[0]] && ((char)((unsigned char*)pArg5)[1] == -1 || !((int*)(&((Object_1443FF520*)pArg3)[nArg4]))[(long long)(char)((unsigned char*)pArg5)[1]]))
    {
        int nLocal1 = ((unsigned char*)pArg2)[(long long)(char)((unsigned char*)pArg5)[0]];
        int nLocal2 = sub_00000001443FE340(pArg1, 11, nLocal1);
        int nLocal3 = sub_00000001443FE340(pArg1, 10, nLocal1);
        int nLocal4 = sub_00000001443FE340(pArg1, 12, nLocal1);
        if (nArg4 == 11)
        {
            if (nLocal2 > nLocal4)
            {
                return 0;
            }
        }
        else
        {
            if (nArg4 == 10)
            {
                if (nLocal3 > nLocal4)
                {
                    return 0;
                }
            }
            else
            {
                nArg4 == 12 || (_wassert(L"this_mode == ZEROMV", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_rdopt.c", 0x695), 0);
                if ((char)((unsigned char*)pArg5)[1] == -1)
                {
                    if ((nLocal4 >= nLocal3 && !((int*)(&((Object_1443FF520*)pArg3)[10]))[(long long)(char)((unsigned char*)pArg5)[0]]) || (nLocal4 >= nLocal2 && !((int*)(&((Object_1443FF520*)pArg3)[11]))[(long long)(char)((unsigned char*)pArg5)[0]]))
                    {
                        return 0;
                    }
                }
                else
                {
                    if ((nLocal4 >= nLocal3 && !((int*)(&((Object_1443FF520*)pArg3)[10]))[(long long)(char)((unsigned char*)pArg5)[0]] && !((int*)(&((Object_1443FF520*)pArg3)[10]))[(long long)(char)((unsigned char*)pArg5)[1]]) || (nLocal4 >= nLocal2 && !((int*)(&((Object_1443FF520*)pArg3)[11]))[(long long)(char)((unsigned char*)pArg5)[0]] && !((int*)(&((Object_1443FF520*)pArg3)[11]))[(long long)(char)((unsigned char*)pArg5)[1]]))
                    {
                        return 0;
                    }
                }
            }
        }
    }
    return 1;
}
