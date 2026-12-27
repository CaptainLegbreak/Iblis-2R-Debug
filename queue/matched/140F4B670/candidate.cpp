// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384120;
struct Object_140384120_1;
struct Object_140F4B670;
struct Object_140F4B670_1;
struct Object_140F4B670_2;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[2];
};
struct Object_140F4B670
{
    long long _unk0x00[5];
};
struct Object_140F4B670_1
{
    void* _unk0x00[2];
};
struct Object_140F4B670_2
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_000000014033C360();   // 0x000000014033C360
void* length(void*);   // 0x0000000140363840
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
int sub_0000000140F4C5E0(int);   // 0x0000000140F4C5E0
bool sub_0000000140F4CCF0(Object_140384120, void*);   // 0x0000000140F4CCF0
// iblis: differs an object is passed by value
void sub_0000000140F4CF20(void*, void*);   // 0x0000000140F4CF20
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F4CFC0(void*, void*);   // 0x0000000140F4CFC0
// iblis: differs the types here are placeholders, and the code is the same
int OsGetCurrentLocale();   // 0x0000000143714E60

// 0x0000000140F4B670
int sub_0000000140F4B670()
{
    int nLocal1 = OsGetCurrentLocale();
    int nLocal2 = sub_0000000140F4C5E0(nLocal1);
    if (nLocal2 != -1)
    {
        return nLocal2;
    }
    switch (nLocal1)
    {
    case 1162436967:
        return 0;
    case 1397060965:
        return 2;
    case 1431069292:
        return 3;
    case 1313697389:
        return 8;
    default:
    {
            unsigned char nLocal4;
            Object_140F4B670 tLocal3;
        sub_00000001403840C0(&tLocal3, &nLocal1, (void*)4, Allocator_143E5C680(&nLocal4));
        if (length(&tLocal3) != (void*)4)
        {
            int nLocal5 = sub_000000014033C360();
            FreeBuffer(*(Buffer*)(&tLocal3));
            return nLocal5;
        }
            Object_140F4B670_1 tLocal6;
        ((sub_00000001403C03E0_Pair*)(&tLocal3))->Make(&tLocal6);
            Object_140F4B670_2 tLocal7;
        Handle_141293D00((Object_140384120*)(&tLocal7), (Object_140384120_1*)(&tLocal6));
        sub_0000000140F4CFC0(&tLocal6, (void*)2);
        sub_0000000140F4CF20(&tLocal7, (void*)2);
        if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal6)), (void*)"en"))
        {
            int nLocal8 = 0;
            FreeBuffer(*(Buffer*)(&tLocal3));
            return nLocal8;
        }
        else
        {
            if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal6)), (void*)"de"))
            {
                int nLocal9 = 1;
                FreeBuffer(*(Buffer*)(&tLocal3));
                return nLocal9;
            }
            else
            {
                if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal6)), (void*)"es"))
                {
                    int nLocal10 = sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"MX") ? 10 : 2;
                    FreeBuffer(*(Buffer*)(&tLocal3));
                    return nLocal10;
                }
                else
                {
                    if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal6)), (void*)"fr"))
                    {
                        int nLocal11 = 3;
                        FreeBuffer(*(Buffer*)(&tLocal3));
                        return nLocal11;
                    }
                    else
                    {
                        if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal6)), (void*)"it"))
                        {
                            int nLocal12 = 4;
                            FreeBuffer(*(Buffer*)(&tLocal3));
                            return nLocal12;
                        }
                        else
                        {
                            if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal6)), (void*)"ko"))
                            {
                                int nLocal13 = 5;
                                FreeBuffer(*(Buffer*)(&tLocal3));
                                return nLocal13;
                            }
                            else
                            {
                                if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal6)), (void*)"pl"))
                                {
                                    int nLocal14 = 6;
                                    FreeBuffer(*(Buffer*)(&tLocal3));
                                    return nLocal14;
                                }
                                else
                                {
                                    if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal6)), (void*)"ru"))
                                    {
                                        int nLocal15 = 7;
                                        FreeBuffer(*(Buffer*)(&tLocal3));
                                        return nLocal15;
                                    }
                                    else
                                    {
                                        if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal6)), (void*)"zh"))
                                        {
                                            int nLocal16 = sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"TW") ? 9 : 8;
                                            FreeBuffer(*(Buffer*)(&tLocal3));
                                            return nLocal16;
                                        }
                                        else
                                        {
                                            if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal6)), (void*)"ja"))
                                            {
                                                int nLocal17 = 11;
                                                FreeBuffer(*(Buffer*)(&tLocal3));
                                                return nLocal17;
                                            }
                                            else
                                            {
                                                if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal6)), (void*)"pt"))
                                                {
                                                    int nLocal18 = 12;
                                                    FreeBuffer(*(Buffer*)(&tLocal3));
                                                    return nLocal18;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"AU") || sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"NZ") || sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"US") || sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"CA"))
        {
            int nLocal19 = 0;
            FreeBuffer(*(Buffer*)(&tLocal3));
            return nLocal19;
        }
        else
        {
            if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"DE"))
            {
                int nLocal20 = 1;
                FreeBuffer(*(Buffer*)(&tLocal3));
                return nLocal20;
            }
            else
            {
                if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"ES"))
                {
                    int nLocal21 = 2;
                    FreeBuffer(*(Buffer*)(&tLocal3));
                    return nLocal21;
                }
                else
                {
                    if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"FR"))
                    {
                        int nLocal22 = 3;
                        FreeBuffer(*(Buffer*)(&tLocal3));
                        return nLocal22;
                    }
                    else
                    {
                        if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"IT"))
                        {
                            int nLocal23 = 4;
                            FreeBuffer(*(Buffer*)(&tLocal3));
                            return nLocal23;
                        }
                        else
                        {
                            if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"KR"))
                            {
                                int nLocal24 = 5;
                                FreeBuffer(*(Buffer*)(&tLocal3));
                                return nLocal24;
                            }
                            else
                            {
                                if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"PL"))
                                {
                                    int nLocal25 = 6;
                                    FreeBuffer(*(Buffer*)(&tLocal3));
                                    return nLocal25;
                                }
                                else
                                {
                                    if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"RU"))
                                    {
                                        int nLocal26 = 7;
                                        FreeBuffer(*(Buffer*)(&tLocal3));
                                        return nLocal26;
                                    }
                                    else
                                    {
                                        if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"CN"))
                                        {
                                            int nLocal27 = 8;
                                            FreeBuffer(*(Buffer*)(&tLocal3));
                                            return nLocal27;
                                        }
                                        else
                                        {
                                            if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"TW"))
                                            {
                                                int nLocal28 = 9;
                                                FreeBuffer(*(Buffer*)(&tLocal3));
                                                return nLocal28;
                                            }
                                            else
                                            {
                                                if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"JP"))
                                                {
                                                    int nLocal29 = 11;
                                                    FreeBuffer(*(Buffer*)(&tLocal3));
                                                    return nLocal29;
                                                }
                                                else
                                                {
                                                    if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"MX"))
                                                    {
                                                        int nLocal30 = 10;
                                                        FreeBuffer(*(Buffer*)(&tLocal3));
                                                        return nLocal30;
                                                    }
                                                    else
                                                    {
                                                        if (sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"PT") || sub_0000000140F4CCF0(Object_140384120((Object_140384120_1*)(&tLocal7)), (void*)"BR"))
                                                        {
                                                            int nLocal31 = 12;
                                                            FreeBuffer(*(Buffer*)(&tLocal3));
                                                            return nLocal31;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        int nLocal32 = sub_000000014033C360();
        FreeBuffer(*(Buffer*)(&tLocal3));
        return nLocal32;
    }
    }
}
