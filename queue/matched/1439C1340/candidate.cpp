// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001439C1390();   // 0x00000001439C1390
int sub_00000001439C8980(void*);   // 0x00000001439C8980
int sub_00000001439C9080();   // 0x00000001439C9080
int sub_00000001439C9450();   // 0x00000001439C9450

// 0x00000001439C1340
bool sub_00000001439C1340()
{
    return !sub_00000001439C8980(0) && !sub_00000001439C9080() && !sub_00000001439C9450() && !sub_00000001439C1390() ? 0 : 1;
}
