
            #pragma once
            namespace automata {
                struct StrPath;
                struct Transition;
                struct State;
            }
            namespace nhttp::parser::request {
                enum Names {
                    MethodGet = 3,MethodPost = 7,MethodPut = 9,MethodDelete = 15,MethodHead = 19,MethodUnknown = 21,Url = 22,Version = 26,Body = 134,XApiKey = 137,Nonce = 162,NonceUnquoted = 163,Response = 168,ResponseUnquoted = 169,ContentLength = 179,IfNoneMatch = 184,PrintAfterUpload = 191,PrintAfterUploadNumeric = 192,PrintAfterUploadRFC = 194,OverwriteFile = 202,CreateFolder = 210,Boundary = 219,ConnectionHeader = 227,ConnectionClose = 229,ConnectionKeepAlive = 231,ConnectionUpgrade = 233,AcceptJson = 241
                };
                extern const automata::StrPath *paths;
                extern const automata::Transition *transitions;
                extern const automata::State *states;
            }
        