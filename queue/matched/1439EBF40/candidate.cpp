// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001439EBE80(void*, unsigned short);   // 0x00000001439EBE80
int sub_00000001439F1AB0();   // 0x00000001439F1AB0

// 0x00000001439EBF40
void sub_00000001439EBF40(void* memPtr, unsigned short value)
{
    if (sub_00000001439F1AB0())
    {
        sub_00000001439EBE80(memPtr, value);
        return;
    }
    void* p = memPtr;
    ((unsigned char*)p)[0] = *(unsigned char*)&value;
    ((unsigned char*)p)[1] = (unsigned char)(value >> 8);
}
