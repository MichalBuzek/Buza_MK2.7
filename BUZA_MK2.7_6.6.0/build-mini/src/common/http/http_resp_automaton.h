
            #pragma once
            namespace automata {
                struct StrPath;
                struct Transition;
                struct State;
            }
            namespace con::parser::response {
                enum Names {
                    Version = 3,StatusCode = 5,Body = 100,ContentLength = 103,ApplicationJson = 124,TextGcodeDot = 136,TextGcodeDash = 142,CommandId = 148,Code = 153,ConnectionHeader = 158,ConnectionClose = 160,ConnectionKeepAlive = 162,ConnectionUpgrade = 164,UpgradeHeader = 170,UpgradeWebsocket = 172,WsProtocol = 178,WsPrusaConnect = 180,Token = 186,WebSocketAccept = 191,ContentEncryptionModeCBC = 203,ContentEncryptionModeCTR = 205
                };
                extern const automata::StrPath *paths;
                extern const automata::Transition *transitions;
                extern const automata::State *states;
            }
        