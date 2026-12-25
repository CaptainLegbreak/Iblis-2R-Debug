// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14534CE20;
struct Object_14534CE20_1;
struct Object_14534CE20_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x6F];
};
struct Object_14534CE20
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xFF];
};

int sub_0000000143406590(void*, int, int, void*);   // 0x0000000143406590
int sub_0000000143453CC0(void*, void*, int, void*);   // 0x0000000143453CC0
void* sub_0000000143454220(void*, void*);   // 0x0000000143454220
int sub_00000001434544C0(void*, void*, void*, int, void*);   // 0x00000001434544C0
void* sub_0000000143456880(void*);   // 0x0000000143456880
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
int sub_0000000145349820(int, int);   // 0x0000000145349820
void sub_000000014534C3B0(void*);   // 0x000000014534C3B0
int sub_000000014534C410(void*, void*);   // 0x000000014534C410
void* sub_000000014534C4F0(void*, void*, void*);   // 0x000000014534C4F0
char sub_000000014534E910(void*, int);   // 0x000000014534E910
int sub_000000014534EF40(void*, void*, int, char, void*);   // 0x000000014534EF40
int sub_000000014534F1F0(void*, void*, int, char, void*);   // 0x000000014534F1F0
int sub_000000014534F380(void*, unsigned char*, int, char, int*);   // 0x000000014534F380
int sub_000000014534F4F0(void*, void*, int, char, void*, void*);   // 0x000000014534F4F0
int sub_000000014534F930(void*, void*, int, char, char, void*);   // 0x000000014534F930
int sub_00000001453514B0(void*, void*, int, char, unsigned char, void*);   // 0x00000001453514B0

// 0x000000014534CE20
int sub_000000014534CE20(void* pArg1, long long nArg2, int nArg3, char cArg4, int* pArg5)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    unsigned char nLocal3 = 0;
    char szLocal4[256];
    szLocal4[0] = 0;
    if (strlen((const char*)pArg1) > 0)
    {
        sub_0000000143453CC0(pArg1, szLocal4, 256, &nLocal2);
        if (nLocal2 != 0)
        {
            *pArg5 = 1;
            return 0;
        }
    }
    Object_14534CE20* pLocal5 = (Object_14534CE20*)sub_0000000143456880(szLocal4);
    if ((void*)pLocal5 == (void*)szLocal4)
    {
        int nLocal6 = 0;
        char cLocal7 = 0;
        void* pLocal8 = sub_0000000143454220(szLocal4, &nLocal2);
        if (pLocal8)
        {
            nLocal6 = sub_000000014534C410(pLocal8, &nLocal2);
            if (nLocal6 == 1)
            {
                int nLocal9 = 0;
                char* pLocal10 = (char*)sub_000000014534C4F0(pLocal8, &nLocal9, &nLocal2);
                if (nLocal9 == 1 && *pLocal10 == 120)
                {
                    Object_14534CE20_1 tLocal11;
                    tLocal11.an00[0] = 120;
                    tLocal11.an00[1] = 45;
                    nLocal9 = sub_00000001434544C0(pArg1, pLocal10, &tLocal11.an00[2], 98, &nLocal2);
                    if (nLocal2 <= 0)
                    {
                        if (sub_000000014534E910(&tLocal11.an00[2], nLocal9))
                        {
                            nLocal1 = nLocal9 + 2;
                            sub_000000014533D970(&tLocal11, (void*)1);
                            memcpy((void*)nArg2, (const void*)(&tLocal11), sub_0000000145349820(nLocal1, nArg3));
                            sub_0000000143406590((void*)nArg2, nArg3, nLocal1, pArg5);
                            cLocal7 = 1;
                        }
                        else if (cArg4)
                        {
                            *pArg5 = 1;
                            cLocal7 = 1;
                        }
                    }
                    else
                    {
                        *pArg5 = 1;
                        cLocal7 = 1;
                    }
                }
            }
            sub_000000014534C3B0(pLocal8);
            if (cLocal7)
                return nLocal1;
        }
    }
    nLocal1 += sub_000000014534EF40(szLocal4, (void*)nArg2, nArg3, cArg4, pArg5);
    nLocal1 += sub_000000014534F1F0(szLocal4, (void*)(nArg2 + (long long)nLocal1), nArg3 - nLocal1, cArg4, pArg5);
    nLocal1 += sub_000000014534F380(szLocal4, (unsigned char*)(nArg2 + (long long)nLocal1), nArg3 - nLocal1, cArg4, pArg5);
    nLocal1 += sub_000000014534F4F0(szLocal4, (void*)(nArg2 + (long long)nLocal1), nArg3 - nLocal1, cArg4, &nLocal3, pArg5);
    nLocal1 += sub_000000014534F930(szLocal4, (void*)(nArg2 + (long long)nLocal1), nArg3 - nLocal1, cArg4, nLocal3, pArg5);
    nLocal1 += sub_00000001453514B0(szLocal4, (void*)(nArg2 + (long long)nLocal1), nArg3 - nLocal1, cArg4, nLocal3, pArg5);
    return nLocal1;
}
