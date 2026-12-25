// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409EF0A0;
struct Object_1409EF0A0_1;
struct Object_1409EF0A0
{
    int n00;                            // 0x00
};
struct Object_1409EF0A0_1
{
    void* _unk0x00[7];
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
void sub_00000001409F21A0(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001409F21A0
bool sub_00000001409F2AA0(void*, void*);   // 0x00000001409F2AA0

// 0x00000001409EF0A0
bool sub_00000001409EF0A0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6, void* pArg7, Object_1409EF0A0* pArg8)
{
    int nLocal1 = *(int*)&pArg5 | nArg6;
    int nLocal2 = nArg2;
    int nLocal3 = nLocal2;
    pArg8->n00 = 0;
    Object_1409EF0A0_1 tLocal4;
    sub_00000001409F21A0(&tLocal4, &pArg1, &nArg4, &nLocal1, pArg7, pArg8, &pArg5);
    int nLocal5 = *(unsigned short*)&nArg3 - *(unsigned short*)&nArg2;
    int nLocal6 = *(unsigned short*)((char*)&nArg3 + 2) - *(unsigned short*)((char*)&nArg2 + 2);
    int nLocal7 = sub_000000014041DF40(nLocal5) + 1;
    int nLocal8 = sub_000000014041DF40(nLocal6) + 1;
    int nLocal9;
    if (nLocal7 > nLocal8)
    {
        if (!nLocal5)
        {
            nLocal6 = nLocal6 >= 0 ? 1 : -1;
            while (*(unsigned short*)((char*)&nLocal2 + 2) != *(unsigned short*)((char*)&nArg3 + 2))
            {
                *(unsigned short*)((char*)&nLocal3 + 2) = (unsigned short)(*(unsigned short*)((char*)&nLocal3 + 2) + nLocal6);
                if (sub_00000001409F2AA0(&tLocal4, &nLocal3))
                {
                    return false;
                }
                nLocal2 = nLocal3;
            }
            return true;
        }
        nLocal5 = nLocal5 >= 0 ? 1 : -1;
        nLocal6 = nLocal6 >= 0 ? 1 : -1;
        nLocal9 = nLocal8;
        while (*(unsigned short*)((char*)&nLocal2 + 0) != *(unsigned short*)&nArg3)
        {
            int nLocal10 = nLocal2;
            *(unsigned short*)((char*)&nLocal3 + 0) = (unsigned short)(*(unsigned short*)((char*)&nLocal3 + 0) + nLocal5);
            if (sub_00000001409F2AA0(&tLocal4, &nLocal3))
            {
                return false;
            }
            nLocal10 = nLocal3;
            nLocal9 += nLocal8;
            if (nLocal9 >= nLocal7)
            {
                nLocal9 -= nLocal7;
                *(unsigned short*)((char*)&nLocal3 + 2) = (unsigned short)(*(unsigned short*)((char*)&nLocal3 + 2) + nLocal6);
                if (nLocal9 > 0)
                {
                    if (sub_00000001409F2AA0(&tLocal4, &nLocal3))
                    {
                        return false;
                    }
                    nLocal10 = nLocal3;
                }
            }
            nLocal2 = nLocal10;
        }
        return true;
    }
    else
    {
        if (nLocal7 < nLocal8)
        {
            if (!nLocal6)
            {
                nLocal5 = nLocal5 >= 0 ? 1 : -1;
                while (*(unsigned short*)((char*)&nLocal2 + 0) != *(unsigned short*)&nArg3)
                {
                    *(unsigned short*)((char*)&nLocal3 + 0) = (unsigned short)(*(unsigned short*)((char*)&nLocal3 + 0) + nLocal5);
                    if (sub_00000001409F2AA0(&tLocal4, &nLocal3))
                    {
                        return false;
                    }
                    nLocal2 = nLocal3;
                }
                return true;
            }
            nLocal5 = nLocal5 >= 0 ? 1 : -1;
            nLocal6 = nLocal6 >= 0 ? 1 : -1;
            nLocal9 = nLocal7;
            while (*(unsigned short*)((char*)&nLocal2 + 2) != *(unsigned short*)((char*)&nArg3 + 2))
            {
                int nLocal11 = nLocal2;
                *(unsigned short*)((char*)&nLocal3 + 2) = (unsigned short)(*(unsigned short*)((char*)&nLocal3 + 2) + nLocal6);
                if (sub_00000001409F2AA0(&tLocal4, &nLocal3))
                {
                    return false;
                }
                nLocal11 = nLocal3;
                nLocal9 += nLocal7;
                if (nLocal9 >= nLocal8)
                {
                    nLocal9 -= nLocal8;
                    *(unsigned short*)((char*)&nLocal3 + 0) = (unsigned short)(*(unsigned short*)((char*)&nLocal3 + 0) + nLocal5);
                    if (nLocal9 > 0)
                    {
                        if (sub_00000001409F2AA0(&tLocal4, &nLocal3))
                        {
                            return false;
                        }
                        nLocal11 = nLocal3;
                    }
                }
                nLocal2 = nLocal11;
            }
            return true;
        }
        else
        {
            nLocal5 = nLocal5 >= 0 ? 1 : -1;
            nLocal6 = nLocal6 >= 0 ? 1 : -1;
            while (*(unsigned short*)((char*)&nLocal2 + 0) != *(unsigned short*)&nArg3)
            {
                *(unsigned short*)((char*)&nLocal3 + 0) = (unsigned short)(*(unsigned short*)((char*)&nLocal3 + 0) + nLocal5);
                *(unsigned short*)((char*)&nLocal3 + 2) = (unsigned short)(*(unsigned short*)((char*)&nLocal3 + 2) + nLocal6);
                if (sub_00000001409F2AA0(&tLocal4, &nLocal3))
                {
                    return false;
                }
                nLocal2 = nLocal3;
            }
            return true;
        }
    }
}
