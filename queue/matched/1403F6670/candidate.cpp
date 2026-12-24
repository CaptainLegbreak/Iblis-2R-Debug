// True when 0x14137D260 reports ready and 0x1409FC300 holds its flag for the local player's id.

bool sub_0000000143C5C640();   // 0x0000000143C5C640
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014199DCF0(int nPlayerId);   // 0x000000014199DCF0

// 0x00000001403F6670
bool sub_00000001403F6670()
{
    return sub_0000000143C5C640() && sub_000000014199DCF0(sub_0000000140367E00());
}
