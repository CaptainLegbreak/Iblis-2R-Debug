// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BBC630;
struct Object_143BBE680;

int sub_0000000143BBC630(Object_143BBC630*);   // 0x0000000143BBC630
void sub_0000000143BBDB90(void*, int);   // 0x0000000143BBDB90
void* sub_0000000143BBE680(Object_143BBE680*, int);   // 0x0000000143BBE680
void sub_0000000143BBE7A0(void*, void*);   // 0x0000000143BBE7A0
void sub_0000000143BBF030(void*, void*);   // 0x0000000143BBF030

// 0x0000000143BBFA50
void sub_0000000143BBFA50(void* pArg1, int nArg2)
{
    sub_0000000143BBDB90(pArg1, nArg2);
    if (sub_0000000143BBC630((Object_143BBC630*)pArg1))
    {
        sub_0000000143BBE7A0(pArg1, sub_0000000143BBE680((Object_143BBE680*)pArg1, nArg2));
        return;
    }
    sub_0000000143BBF030(pArg1, sub_0000000143BBE680((Object_143BBE680*)pArg1, nArg2));
}
