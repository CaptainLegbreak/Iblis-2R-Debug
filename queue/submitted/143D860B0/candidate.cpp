// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140385960;
struct sub_0000000143CA1600_Record;
struct Object_143D860B0;
struct Object_143D860B0_1;
struct Object_143D860B0
{
    long long _unk0x00[5];
};
struct Object_143D860B0_1
{
    char _unk0x00[0x510300];
    unsigned char n510300;              // at 0x510300
};

float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* Erase(void*, void*);   // 0x00000001403BFE60
bool sub_0000000143C52E70(void*);   // 0x0000000143C52E70
void sub_0000000143C6D310(void*, void*, unsigned char, unsigned char);   // 0x0000000143C6D310
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143C6DA20(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000143C6DA20
int sub_0000000143C89300(void*);   // 0x0000000143C89300
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143D8A480(void*);   // 0x0000000143D8A480
void* sub_0000000143D8A4A0(void*);   // 0x0000000143D8A4A0
bool sub_0000000143D8A5B0(void*);   // 0x0000000143D8A5B0
void* sub_0000000143D8A600(void*);   // 0x0000000143D8A600
void* sub_0000000143D8A660(void*);   // 0x0000000143D8A660
void* sub_0000000143D8A680(void*);   // 0x0000000143D8A680
void* sub_0000000143D8A6A0(void*);   // 0x0000000143D8A6A0
void* sub_0000000143D8A700(void*);   // 0x0000000143D8A700

// one object in the frame
struct Group_143D860B0_1
{
    int nLocal1;
    Object_143D860B0 tLocal2;
};

// 0x0000000143D860B0
float sub_0000000143D860B0(void* pArg1, void* pArg2)
{
    if (sub_0000000143D8A5B0(pArg2) && sub_0000000143C52E70(sub_0000000143D8A680(pArg2)))
    {
        Group_143D860B0_1 tGroup1;

        sub_0000000140385960((Object_140385960*)(&tGroup1.nLocal1));
        tGroup1.nLocal1 = 7;
        Erase(&tGroup1.tLocal2, sub_0000000143D8A680(pArg2));
        void* pLocal3 = &((Object_143D860B0_1*)sub_0000000143CA1600())->n510300;
        sub_0000000143C6D310(pLocal3, &tGroup1.nLocal1, 1, 0);
        void* pLocal4 = &((Object_143D860B0_1*)sub_0000000143CA1600())->n510300;
        void* pLocal5 = sub_0000000143D8A480(sub_0000000143D8A700(pArg2));
        void* pLocal6 = sub_0000000143D8A660(sub_0000000143D8A600(sub_0000000143D8A700(pArg2)));
        void* pLocal7 = sub_0000000143D8A4A0(sub_0000000143D8A600(sub_0000000143D8A700(pArg2)));
        void* pLocal8 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(sub_0000000143D8A6A0(sub_0000000143D8A700(pArg2)));
        void* pLocal9 = sub_0000000143D8A680(pArg2);
        sub_0000000143C6DA20(pLocal4, &tGroup1.nLocal1, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, 0);
        return sub_0000000140356AD0(&tGroup1.nLocal1);
    }
}
