# The game's messages

Every message between client and server in this build, read from the program. Killshot's names for the handlers led to the tables. Two functions turn a number into its name (0x1419FEBD0 for `SCMD_`,
0x1419FF770 for `CCMD_`), and two tables hold the handlers.

- `server_to_client.csv`: number, name, packet size, the client's handler and the second one, which 20 messages have. Table at 0x1499627F0, 24 bytes a
  record. One empty handler (0x1404F2780) serves 49 of them.
- `client_to_server.csv`: number, name, the server's handler. Table at 0x145D32458, 8 bytes an entry; it starts at command 1.

The numbers and names are Blizzard's. The handlers' own names start with `sSCmd_` where the program shows them (`sSCmd_NewMonsterEx`); the others are called
`Handle_SCMD_<name>` and `Handle_CCMD_<name>` here until a real one turns up.
