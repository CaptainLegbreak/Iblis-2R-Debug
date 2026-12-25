// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool is_14088B400(void*, unsigned short, unsigned char);   // 0x000000014088B400
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_00000001419BF0F0(void*);   // 0x00000001419BF0F0

// 0x00000001419C4AB0
bool sub_00000001419C4AB0(void* pArg1, char nArg2, short nArg3)
{
    if (nArg3 != -1)
    {
        void* pLocal1 = sub_00000001419BF0F0(pArg1);
        return is_14088B400(pLocal1, (unsigned short)nArg3, (unsigned char)nArg2);
    }
    else
    {
        void* pLocal2;
        int nLocal3;
        if (nArg2 != 95 && (pLocal2 = sub_00000001419BF0F0(pArg1), !is_14088B400(pLocal2, 263, (unsigned char)nArg2)))
        {
            nLocal3 = 0;
        }
        else
        {
            nLocal3 = 1;
        }
        return *(bool*)&*(unsigned char*)((char*)&nLocal3 + 0);
    }
}
