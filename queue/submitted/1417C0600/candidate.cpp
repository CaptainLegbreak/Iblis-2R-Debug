// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033E540;
struct Object_1403558F0;
struct Object_141065160;
struct Object_1417C0600;
struct Object_1417C0600_1;
struct Object_1417C0600_2;
struct Object_1417C0600_3;
struct Object_141065160
{
    Object_141065160(void*);   // 0x0000000141065160
    Object_141065160(const Object_141065160&);
    void* _unk0x00[38];
};
struct Object_1417C0600
{
    long long _unk0x00[38];
};
struct Object_1417C0600_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
};
struct Object_1417C0600_2
{
    void* _unk0x00[2];
};
struct Object_1417C0600_3
{
    void* _unk0x00[2];
};

struct Shared_1405830D0
{
    ~Shared_1405830D0();   // 0x0000000141066B60
    void* _unk0x00[1];
};
struct SharedRef_141066C60
{
    ~SharedRef_141066C60();   // 0x0000000141066C60
    void* _unk0x00[1];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033E540(Object_14033E540*, void*, void*);   // 0x000000014033E540
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void* sub_00000001417C3690(void*, void*);   // 0x00000001417C3690
void sub_00000001417C3700(void*, void*);   // 0x00000001417C3700
void* sub_0000000142B1DB10(void*, Object_141065160, int);   // 0x0000000142B1DB10
// iblis: differs an object is passed by value
void* sub_0000000142B1DB80(void*, Object_141065160, int, unsigned char);   // 0x0000000142B1DB80
// iblis: differs an object is passed by value

// 0x00000001417C0600
void sub_00000001417C0600(Object_1417C0600_1* pArg1)
{
    Object_1417C0600 tLocal1;
    sub_00000001403558F0((Object_1403558F0*)(&tLocal1), c_str(&pArg1->n00));
    void* pLocal2 = (void*)0xFFFFFFFFFFFFFFFFULL;
    void* pLocal3 = pArg1;
    if (sub_000000014033E540((Object_14033E540*)pLocal3, (void*)"/env/", 0) != (void*)-1)
    {
        Object_1417C0600_2 tLocal4;
        sub_00000001417C3690(&pArg1->nB8, sub_0000000142B1DB10(&tLocal4, Object_141065160(&tLocal1), 1));
        ((Shared_1405830D0*)(&tLocal4))->Shared_1405830D0::~Shared_1405830D0();
    }
    else
    {
        int nLocal5 = 6;
        void* pLocal6 = pArg1;
        if (sub_000000014033E540((Object_14033E540*)pLocal6, (void*)"/character/player/", 0) != (void*)-1)
        {
            nLocal5 = 0;
        }
        else
        {
            void* pLocal7 = pArg1;
            void* pLocal8;
            if (sub_000000014033E540((Object_14033E540*)pLocal7, (void*)"/character/enemy/", 0) != (void*)-1 || (pLocal8 = pArg1, sub_000000014033E540((Object_14033E540*)pLocal8, (void*)"/character/npc/", 0) != (void*)-1))
            {
                nLocal5 = 1;
            }
            else
            {
                void* pLocal9 = pArg1;
                if (sub_000000014033E540((Object_14033E540*)pLocal9, (void*)"/items/", 0) != (void*)-1)
                {
                    nLocal5 = 4;
                }
                else
                {
                    void* pLocal10 = pArg1;
                    if (sub_000000014033E540((Object_14033E540*)pLocal10, (void*)"/missiles/", 0) != (void*)-1)
                    {
                        nLocal5 = 3;
                    }
                    else
                    {
                        void* pLocal11 = pArg1;
                        if (sub_000000014033E540((Object_14033E540*)pLocal11, (void*)"/objects/", 0) != (void*)-1)
                        {
                            nLocal5 = 2;
                        }
                    }
                }
            }
        }
        if (nLocal5 != 6)
        {
            Object_1417C0600_3 tLocal12;
            sub_00000001417C3700(&pArg1->nB8, sub_0000000142B1DB80(&tLocal12, Object_141065160(&tLocal1), 1, *(unsigned char*)((char*)&nLocal5 + 0)));
            ((SharedRef_141066C60*)(&tLocal12))->SharedRef_141066C60::~SharedRef_141066C60();
        }
    }
    ((Object_141321170_1404270D0*)(&tLocal1))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
}
