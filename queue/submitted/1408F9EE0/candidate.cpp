// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405E4370_1;
struct Object_1405E4370_2;

void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403B6430(void*, void*);   // 0x00000001403B6430
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
int sub_0000000140410500(int);   // 0x0000000140410500
int sub_00000001405E4370(Object_1405E4370_1*, Object_1405E4370_2*);   // 0x00000001405E4370
void* sub_00000001408FBBE0(void*, void*);   // 0x00000001408FBBE0

// 0x00000001408F9EE0
void sub_00000001408F9EE0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = 0;
    for (; (void*)nLocal1 < sub_00000001403B8000(pArg2); ++nLocal1)
    {
        void* pLocal2 = sub_00000001403B6430(pArg2, (void*)nLocal1);
        if (!sub_00000001403975D0(pLocal2))
        {
            unsigned char nLocal3 = 1;
            void* pLocal4 = sub_0000000140363840(pLocal2);
            void* pLocal5 = sub_0000000140363840(pArg1);
            void* pLocal6 = c_str(pLocal2);
            void* pLocal7 = c_str(pArg1);
            while (pLocal4 > (void*)0 && pLocal5 > (void*)0)
            {
                int nLocal8 = sub_00000001405E4370((Object_1405E4370_1*)(&pLocal6), (Object_1405E4370_2*)(&pLocal4));
                int nLocal9 = sub_00000001405E4370((Object_1405E4370_1*)(&pLocal7), (Object_1405E4370_2*)(&pLocal5));
                if (sub_0000000140410500(nLocal8) != sub_0000000140410500(nLocal9))
                {
                    nLocal3 = 0;
                    break;
                }
            }
            if (nLocal3)
            {
                sub_00000001408FBBE0(pArg3, &nLocal1);
            }
        }
    }
}
