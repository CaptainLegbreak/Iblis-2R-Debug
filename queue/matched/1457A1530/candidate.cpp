// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457A1530;
struct Object_1457A1530
{
    void* p00;                          // 0x00
};

bool sub_00000001403B3F00(unsigned char, void*, void*);   // 0x00000001403B3F00
void* sub_00000001457A2A60(void*);   // 0x00000001457A2A60

// 0x00000001457A1530
void* sub_00000001457A1530(Object_1457A1530* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    void* pLocal1 = sub_00000001457A2A60(&pArg3);
    void* pLocal2 = sub_00000001457A2A60(&pArg2);
    if (sub_00000001403B3F00(nArg5, pLocal2, pLocal1))
    {
        void* pLocal3 = sub_00000001457A2A60(&pArg4);
        void* pLocal4 = sub_00000001457A2A60(&pArg3);
        if (sub_00000001403B3F00(nArg5, pLocal4, pLocal3))
        {
            pArg1->p00 = pArg3;
            return pArg1;
        }
        else
        {
            void* pLocal5 = sub_00000001457A2A60(&pArg4);
            void* pLocal6 = sub_00000001457A2A60(&pArg2);
            if (sub_00000001403B3F00(nArg5, pLocal6, pLocal5))
            {
                pArg1->p00 = pArg4;
                return pArg1;
            }
            else
            {
                pArg1->p00 = pArg2;
                return pArg1;
            }
        }
    }
    else
    {
        void* pLocal7 = sub_00000001457A2A60(&pArg4);
        void* pLocal8 = sub_00000001457A2A60(&pArg2);
        if (sub_00000001403B3F00(nArg5, pLocal8, pLocal7))
        {
            pArg1->p00 = pArg2;
            return pArg1;
        }
        else
        {
            void* pLocal9 = sub_00000001457A2A60(&pArg4);
            void* pLocal10 = sub_00000001457A2A60(&pArg3);
            if (sub_00000001403B3F00(nArg5, pLocal10, pLocal9))
            {
                pArg1->p00 = pArg4;
                return pArg1;
            }
            else
            {
                pArg1->p00 = pArg3;
                return pArg1;
            }
        }
    }
}
