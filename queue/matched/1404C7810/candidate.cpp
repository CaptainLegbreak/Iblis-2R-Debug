// The code of 0x00000001409852E0 with other addresses and constants; the names are placeholders.
struct Object_1404C9360;
struct Object_1404C9360
{
    char _unk0x00[0x10];
};

void* sub_00000001404C8810(void*, void*);   // 0x00000001404C8810
void* sub_00000001404C8CA0(void*);   // 0x00000001404C8CA0
void* sub_00000001404C8CD0(void*);   // 0x00000001404C8CD0
void* sub_00000001404C9360(void*, Object_1404C9360*, Object_1404C9360*);   // 0x00000001404C9360
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001404C7810
void* sub_00000001404C7810(void** pArg1, Object_1404C9360* pArg2, Object_1404C9360* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001404C8CD0(&pArg4), ++pArg2)
    {
        Object_1404C9360 tLocal1;
        void* pLocal2 = sub_00000001404C9360(&pArg5, &tLocal1, pArg2);
        sub_00000001404C8810(sub_00000001404C8CA0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
