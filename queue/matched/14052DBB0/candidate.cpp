// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_0000000140528B50(float*, float*, void*);   // 0x0000000140528B50
void* sub_000000014052F020(float*, float*);   // 0x000000014052F020

// 0x000000014052DBB0
void* sub_000000014052DBB0(void* pArg1, void* pArg2)
{
    void* pLocal2;
    if (false)
    {
        float fLocal1 = (float)(long long)sub_0000000140347B20(pArg2);
        float fLocal3;
        pLocal2 = sub_0000000140528B50(&fLocal3, &fLocal1, 0);
    }
    else
    {
        void* pLocal5;
        if (false)
        {
            float fLocal4 = (float)(long long)sub_0000000140347B20(pArg2) * 1.0f;
            float fLocal6;
            pLocal5 = sub_0000000140528B50(&fLocal6, &fLocal4, 0);
        }
        else
        {
            void* pLocal8;
            if (true)
            {
                float fLocal7 = (float)(long long)sub_0000000140347B20(pArg2) / 1e+09f;
                float fLocal9;
                pLocal8 = sub_0000000140528B50(&fLocal9, &fLocal7, 0);
            }
            else
            {
                float fLocal10 = (float)(long long)sub_0000000140347B20(pArg2) * 1.0f / 1e+09f;
                float fLocal11;
                pLocal8 = sub_0000000140528B50(&fLocal11, &fLocal10, 0);
            }
            void* pLocal12 = pLocal8;
            float fLocal13;
            pLocal5 = sub_000000014052F020(&fLocal13, (float*)pLocal12);
        }
        void* pLocal14 = pLocal5;
        float fLocal15;
        pLocal2 = sub_000000014052F020(&fLocal15, (float*)pLocal14);
    }
    void* pLocal16 = pLocal2;
    sub_000000014052F020((float*)pArg1, (float*)pLocal16);
    return pArg1;
}
