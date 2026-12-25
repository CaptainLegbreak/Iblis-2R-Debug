// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14359B7B0;
struct Object_14359B7B0_1;
struct Object_14359B7B0_2;
struct Object_14359B7B0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0xA8];
    void* pC0;                          // 0xC0
    char _unk0xC8[0x28];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x17];
    unsigned char n108;                 // 0x108
};
struct Object_14359B7B0_1
{
    void* _unk0x00[2];
};
struct Object_14359B7B0_2
{
    void* _unk0x00[2];
};

void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
bool sub_000000014359A9E0(int*, int*);   // 0x000000014359A9E0
int sub_000000014359C550(void*);   // 0x000000014359C550
int sub_000000014359C5A0(void*, void*, int, void*, void*);   // 0x000000014359C5A0
void sub_000000014359C690(void*, int, void*);   // 0x000000014359C690
void sub_00000001435A00A0(void*, void*);   // 0x00000001435A00A0
void* sub_00000001435A0330(void*, void*);   // 0x00000001435A0330
void sub_00000001435A0940(void*);   // 0x00000001435A0940
void sub_00000001435A1710(void*);   // 0x00000001435A1710
bool sub_00000001435E72B0();   // 0x00000001435E72B0
bool sub_00000001435E77D0(void*);   // 0x00000001435E77D0
void* sub_0000000143667390(int);   // 0x0000000143667390
void* sub_0000000143670EF0();   // 0x0000000143670EF0
int sub_0000000143672090(void*, int, ...);   // 0x0000000143672090
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_000000014378F7B0(void*, void*, void*, int);   // 0x000000014378F7B0
void sub_000000014378FA10(void*, void*);   // 0x000000014378FA10
int sub_000000014378FBB0(void*, int);   // 0x000000014378FBB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014359B7B0
bool sub_000000014359B7B0(Object_14359B7B0* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    pArg1->n108 = nArg4;
    if (nArg4 && !sub_00000001435E72B0())
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 283, "Failed to perform global curl initialization.");
        }
        return false;
    }
    if (!sub_00000001435E77D0(pArg1))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 291, "Failed to initialize worker thread wake functionality.");
        }
        return false;
    }
    pArg1->p10 = sub_0000000143670EF0();
    if (!pArg1->p10)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 300, "Failed to initialize curl multi handle.");
        }
        return false;
    }
    Object_14359B7B0_1 tLocal1;
    Object_14359B7B0_2 tLocal2;
    sub_00000001435A00A0(&tLocal1, sub_00000001435A0330(&tLocal2, pArg1));
    do
    {
        int nLocal3 = sub_0000000143672090(pArg1->p10, 0x4E21, (void*)sub_000000014359C5A0);
        if (nLocal3)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 311, "Curl call failed: curl_multi_setopt(m_curlMulti, CURLMOPT_SOCKETFUNCTION, OnCurlSocketActionCallback). Error(%d): %s", nLocal3, sub_0000000143667390(nLocal3));
            }
            unsigned char nLocal4 = 0;
            sub_00000001435A0940(&tLocal1);
            return *(bool*)&nLocal4;
        }
    } while (false);
    do
    {
        int nLocal5 = sub_0000000143672090(pArg1->p10, 0x2712, pArg1);
        if (nLocal5)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 312, "Curl call failed: curl_multi_setopt(m_curlMulti, CURLMOPT_SOCKETDATA, this). Error(%d): %s", nLocal5, sub_0000000143667390(nLocal5));
            }
            unsigned char nLocal6 = 0;
            sub_00000001435A0940(&tLocal1);
            return *(bool*)&nLocal6;
        }
    } while (false);
    do
    {
        int nLocal7 = sub_0000000143672090(pArg1->p10, 0x4E24, (void*)sub_000000014359C690);
        if (nLocal7)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 315, "Curl call failed: curl_multi_setopt(m_curlMulti, CURLMOPT_TIMERFUNCTION, OnCurlTimerCallback). Error(%d): %s", nLocal7, sub_0000000143667390(nLocal7));
            }
            unsigned char nLocal8 = 0;
            sub_00000001435A0940(&tLocal1);
            return *(bool*)&nLocal8;
        }
    } while (false);
    do
    {
        int nLocal9 = sub_0000000143672090(pArg1->p10, 0x2715, pArg1);
        if (nLocal9)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 316, "Curl call failed: curl_multi_setopt(m_curlMulti, CURLMOPT_TIMERDATA, this). Error(%d): %s", nLocal9, sub_0000000143667390(nLocal9));
            }
            unsigned char nLocal10 = 0;
            sub_00000001435A0940(&tLocal1);
            return *(bool*)&nLocal10;
        }
    } while (false);
    do
    {
        int nLocal11 = sub_0000000143672090(pArg1->p10, 13, 32);
        if (nLocal11)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 319, "Curl call failed: curl_multi_setopt(m_curlMulti, CURLMOPT_MAX_TOTAL_CONNECTIONS, _tactDownloaderMaximumGlobalConnections). Error(%d): %s", nLocal11, sub_0000000143667390(nLocal11));
            }
            unsigned char nLocal12 = 0;
            sub_00000001435A0940(&tLocal1);
            return *(bool*)&nLocal12;
        }
    } while (false);
    do
    {
        int nLocal13 = sub_0000000143672090(pArg1->p10, 7, 5);
        if (nLocal13)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 322, "Curl call failed: curl_multi_setopt(m_curlMulti, CURLMOPT_MAX_HOST_CONNECTIONS, _tactDownloaderMaximumHostConnections). Error(%d): %s", nLocal13, sub_0000000143667390(nLocal13));
            }
            unsigned char nLocal14 = 0;
            sub_00000001435A0940(&tLocal1);
            return *(bool*)&nLocal14;
        }
    } while (false);
    int nLocal15 = sub_000000014378F7B0(&pArg1->nF0, (void*)sub_000000014359C550, pArg1, 0);
    int nLocal16 = nLocal15;
    if (sub_000000014359A9E0(&nLocal16, (int*)""))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 328, "Failed to create worker thread.");
        }
        unsigned char nLocal17 = 0;
        sub_00000001435A0940(&tLocal1);
        return *(bool*)&nLocal17;
    }
    if (pArg2 > (void*)0)
    {
        sub_000000014378FA10(&pArg1->nF0, pArg2);
    }
    sub_000000014378FBB0(&pArg1->nF0, nArg3);
    void* pLocal18 = sub_00000001403EE5A0();
    pArg1->pC0 = pLocal18;
    sub_00000001435A1710(&tLocal1);
    unsigned char nLocal19 = 1;
    sub_00000001435A0940(&tLocal1);
    return *(bool*)&nLocal19;
}
