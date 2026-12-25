// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_00000001452EE9A0(double*, double*, void*);   // 0x00000001452EE9A0
void* sub_00000001452F1010(void*, void*);   // 0x00000001452F1010

// 0x00000001452F02A0
void* sub_00000001452F02A0(void* pArg1, void* pArg2)
{
    void* pLocal2;
    if (false)
    {
        double fLocal1 = (double)(long long)sub_0000000140347B20(pArg2);
        double fLocal3;
        pLocal2 = sub_00000001452EE9A0(&fLocal3, &fLocal1, 0);
    }
    else
    {
        void* pLocal5;
        if (false)
        {
            double fLocal4 = (double)(long long)sub_0000000140347B20(pArg2) * 1.0;
            double fLocal6;
            pLocal5 = sub_00000001452EE9A0(&fLocal6, &fLocal4, 0);
        }
        else
        {
            void* pLocal8;
            if (true)
            {
                double fLocal7 = (double)(long long)sub_0000000140347B20(pArg2) / 1000000000.0;
                double fLocal9;
                pLocal8 = sub_00000001452EE9A0(&fLocal9, &fLocal7, 0);
            }
            else
            {
                double fLocal10 = (double)(long long)sub_0000000140347B20(pArg2) * 1.0 / 1000000000.0;
                double fLocal11;
                pLocal8 = sub_00000001452EE9A0(&fLocal11, &fLocal10, 0);
            }
            void* pLocal12 = pLocal8;
            void* pLocal13;
            pLocal5 = sub_00000001452F1010(&pLocal13, pLocal12);
        }
        void* pLocal14 = pLocal5;
        void* pLocal15;
        pLocal2 = sub_00000001452F1010(&pLocal15, pLocal14);
    }
    void* pLocal16 = pLocal2;
    sub_00000001452F1010(pArg1, pLocal16);
    return pArg1;
}
