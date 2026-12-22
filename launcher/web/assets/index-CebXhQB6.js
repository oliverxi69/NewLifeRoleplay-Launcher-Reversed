var Vc = Object.defineProperty;
var Qc = (e, t, n) => t in e ? Vc(e, t, {
    enumerable: !0,
    configurable: !0,
    writable: !0,
    value: n
}) : e[t] = n;
var Ve = (e, t, n) => Qc(e, typeof t != "symbol" ? t + "" : t, n);
(function() {
    const t = document.createElement("link").relList;
    if (t && t.supports && t.supports("modulepreload")) return;
    for (const l of document.querySelectorAll('link[rel="modulepreload"]')) r(l);
    new MutationObserver(l => {
        for (const o of l)
            if (o.type === "childList")
                for (const i of o.addedNodes) i.tagName === "LINK" && i.rel === "modulepreload" && r(i)
    }).observe(document, {
        childList: !0,
        subtree: !0
    });

    function n(l) {
        const o = {};
        return l.integrity && (o.integrity = l.integrity), l.referrerPolicy && (o.referrerPolicy = l.referrerPolicy), l.crossOrigin === "use-credentials" ? o.credentials = "include" : l.crossOrigin === "anonymous" ? o.credentials = "omit" : o.credentials = "same-origin", o
    }

    function r(l) {
        if (l.ep) return;
        l.ep = !0;
        const o = n(l);
        fetch(l.href, o)
    }
})();
var Ss = {
        exports: {}
    },
    hl = {},
    Cs = {
        exports: {}
    },
    R = {};
/**
 * @license React
 * react.production.min.js
 *
 * Copyright (c) Facebook, Inc. and its affiliates.
 *
 * This source code is licensed under the MIT license found in the
 * LICENSE file in the root directory of this source tree.
 */
var nr = Symbol.for("react.element"),
    Kc = Symbol.for("react.portal"),
    Yc = Symbol.for("react.fragment"),
    bc = Symbol.for("react.strict_mode"),
    Gc = Symbol.for("react.profiler"),
    Xc = Symbol.for("react.provider"),
    Zc = Symbol.for("react.context"),
    Jc = Symbol.for("react.forward_ref"),
    qc = Symbol.for("react.suspense"),
    ed = Symbol.for("react.memo"),
    td = Symbol.for("react.lazy"),
    ru = Symbol.iterator;

function nd(e) {
    return e === null || typeof e != "object" ? null : (e = ru && e[ru] || e["@@iterator"], typeof e == "function" ? e : null)
}
var js = {
        isMounted: function() {
            return !1
        },
        enqueueForceUpdate: function() {},
        enqueueReplaceState: function() {},
        enqueueSetState: function() {}
    },
    Es = Object.assign,
    Ts = {};

function fn(e, t, n) {
    this.props = e, this.context = t, this.refs = Ts, this.updater = n || js
}
fn.prototype.isReactComponent = {};
fn.prototype.setState = function(e, t) {
    if (typeof e != "object" && typeof e != "function" && e != null) throw Error("setState(...): takes an object of state variables to update or a function which returns an object of state variables.");
    this.updater.enqueueSetState(this, e, t, "setState")
};
fn.prototype.forceUpdate = function(e) {
    this.updater.enqueueForceUpdate(this, e, "forceUpdate")
};

function zs() {}
zs.prototype = fn.prototype;

function li(e, t, n) {
    this.props = e, this.context = t, this.refs = Ts, this.updater = n || js
}
var oi = li.prototype = new zs;
oi.constructor = li;
Es(oi, fn.prototype);
oi.isPureReactComponent = !0;
var lu = Array.isArray,
    _s = Object.prototype.hasOwnProperty,
    ii = {
        current: null
    },
    Ps = {
        key: !0,
        ref: !0,
        __self: !0,
        __source: !0
    };

function Ns(e, t, n) {
    var r, l = {},
        o = null,
        i = null;
    if (t != null)
        for (r in t.ref !== void 0 && (i = t.ref), t.key !== void 0 && (o = "" + t.key), t) _s.call(t, r) && !Ps.hasOwnProperty(r) && (l[r] = t[r]);
    var u = arguments.length - 2;
    if (u === 1) l.children = n;
    else if (1 < u) {
        for (var s = Array(u), c = 0; c < u; c++) s[c] = arguments[c + 2];
        l.children = s
    }
    if (e && e.defaultProps)
        for (r in u = e.defaultProps, u) l[r] === void 0 && (l[r] = u[r]);
    return {
        $$typeof: nr,
        type: e,
        key: o,
        ref: i,
        props: l,
        _owner: ii.current
    }
}

function rd(e, t) {
    return {
        $$typeof: nr,
        type: e.type,
        key: t,
        ref: e.ref,
        props: e.props,
        _owner: e._owner
    }
}

function ui(e) {
    return typeof e == "object" && e !== null && e.$$typeof === nr
}

function ld(e) {
    var t = {
        "=": "=0",
        ":": "=2"
    };
    return "$" + e.replace(/[=:]/g, function(n) {
        return t[n]
    })
}
var ou = /\/+/g;

function Fl(e, t) {
    return typeof e == "object" && e !== null && e.key != null ? ld("" + e.key) : t.toString(36)
}

function Lr(e, t, n, r, l) {
    var o = typeof e;
    (o === "undefined" || o === "boolean") && (e = null);
    var i = !1;
    if (e === null) i = !0;
    else switch (o) {
        case "string":
        case "number":
            i = !0;
            break;
        case "object":
            switch (e.$$typeof) {
                case nr:
                case Kc:
                    i = !0
            }
    }
    if (i) return i = e, l = l(i), e = r === "" ? "." + Fl(i, 0) : r, lu(l) ? (n = "", e != null && (n = e.replace(ou, "$&/") + "/"), Lr(l, t, n, "", function(c) {
        return c
    })) : l != null && (ui(l) && (l = rd(l, n + (!l.key || i && i.key === l.key ? "" : ("" + l.key).replace(ou, "$&/") + "/") + e)), t.push(l)), 1;
    if (i = 0, r = r === "" ? "." : r + ":", lu(e))
        for (var u = 0; u < e.length; u++) {
            o = e[u];
            var s = r + Fl(o, u);
            i += Lr(o, t, n, s, l)
        } else if (s = nd(e), typeof s == "function")
            for (e = s.call(e), u = 0; !(o = e.next()).done;) o = o.value, s = r + Fl(o, u++), i += Lr(o, t, n, s, l);
        else if (o === "object") throw t = String(e), Error("Objects are not valid as a React child (found: " + (t === "[object Object]" ? "object with keys {" + Object.keys(e).join(", ") + "}" : t) + "). If you meant to render a collection of children, use an array instead.");
    return i
}

function ar(e, t, n) {
    if (e == null) return e;
    var r = [],
        l = 0;
    return Lr(e, r, "", "", function(o) {
        return t.call(n, o, l++)
    }), r
}

function od(e) {
    if (e._status === -1) {
        var t = e._result;
        t = t(), t.then(function(n) {
            (e._status === 0 || e._status === -1) && (e._status = 1, e._result = n)
        }, function(n) {
            (e._status === 0 || e._status === -1) && (e._status = 2, e._result = n)
        }), e._status === -1 && (e._status = 0, e._result = t)
    }
    if (e._status === 1) return e._result.default;
    throw e._result
}
var de = {
        current: null
    },
    Rr = {
        transition: null
    },
    id = {
        ReactCurrentDispatcher: de,
        ReactCurrentBatchConfig: Rr,
        ReactCurrentOwner: ii
    };

function Ls() {
    throw Error("act(...) is not supported in production builds of React.")
}
R.Children = {
    map: ar,
    forEach: function(e, t, n) {
        ar(e, function() {
            t.apply(this, arguments)
        }, n)
    },
    count: function(e) {
        var t = 0;
        return ar(e, function() {
            t++
        }), t
    },
    toArray: function(e) {
        return ar(e, function(t) {
            return t
        }) || []
    },
    only: function(e) {
        if (!ui(e)) throw Error("React.Children.only expected to receive a single React element child.");
        return e
    }
};
R.Component = fn;
R.Fragment = Yc;
R.Profiler = Gc;
R.PureComponent = li;
R.StrictMode = bc;
R.Suspense = qc;
R.__SECRET_INTERNALS_DO_NOT_USE_OR_YOU_WILL_BE_FIRED = id;
R.act = Ls;
R.cloneElement = function(e, t, n) {
    if (e == null) throw Error("React.cloneElement(...): The argument must be a React element, but you passed " + e + ".");
    var r = Es({}, e.props),
        l = e.key,
        o = e.ref,
        i = e._owner;
    if (t != null) {
        if (t.ref !== void 0 && (o = t.ref, i = ii.current), t.key !== void 0 && (l = "" + t.key), e.type && e.type.defaultProps) var u = e.type.defaultProps;
        for (s in t) _s.call(t, s) && !Ps.hasOwnProperty(s) && (r[s] = t[s] === void 0 && u !== void 0 ? u[s] : t[s])
    }
    var s = arguments.length - 2;
    if (s === 1) r.children = n;
    else if (1 < s) {
        u = Array(s);
        for (var c = 0; c < s; c++) u[c] = arguments[c + 2];
        r.children = u
    }
    return {
        $$typeof: nr,
        type: e.type,
        key: l,
        ref: o,
        props: r,
        _owner: i
    }
};
R.createContext = function(e) {
    return e = {
        $$typeof: Zc,
        _currentValue: e,
        _currentValue2: e,
        _threadCount: 0,
        Provider: null,
        Consumer: null,
        _defaultValue: null,
        _globalName: null
    }, e.Provider = {
        $$typeof: Xc,
        _context: e
    }, e.Consumer = e
};
R.createElement = Ns;
R.createFactory = function(e) {
    var t = Ns.bind(null, e);
    return t.type = e, t
};
R.createRef = function() {
    return {
        current: null
    }
};
R.forwardRef = function(e) {
    return {
        $$typeof: Jc,
        render: e
    }
};
R.isValidElement = ui;
R.lazy = function(e) {
    return {
        $$typeof: td,
        _payload: {
            _status: -1,
            _result: e
        },
        _init: od
    }
};
R.memo = function(e, t) {
    return {
        $$typeof: ed,
        type: e,
        compare: t === void 0 ? null : t
    }
};
R.startTransition = function(e) {
    var t = Rr.transition;
    Rr.transition = {};
    try {
        e()
    } finally {
        Rr.transition = t
    }
};
R.unstable_act = Ls;
R.useCallback = function(e, t) {
    return de.current.useCallback(e, t)
};
R.useContext = function(e) {
    return de.current.useContext(e)
};
R.useDebugValue = function() {};
R.useDeferredValue = function(e) {
    return de.current.useDeferredValue(e)
};
R.useEffect = function(e, t) {
    return de.current.useEffect(e, t)
};
R.useId = function() {
    return de.current.useId()
};
R.useImperativeHandle = function(e, t, n) {
    return de.current.useImperativeHandle(e, t, n)
};
R.useInsertionEffect = function(e, t) {
    return de.current.useInsertionEffect(e, t)
};
R.useLayoutEffect = function(e, t) {
    return de.current.useLayoutEffect(e, t)
};
R.useMemo = function(e, t) {
    return de.current.useMemo(e, t)
};
R.useReducer = function(e, t, n) {
    return de.current.useReducer(e, t, n)
};
R.useRef = function(e) {
    return de.current.useRef(e)
};
R.useState = function(e) {
    return de.current.useState(e)
};
R.useSyncExternalStore = function(e, t, n) {
    return de.current.useSyncExternalStore(e, t, n)
};
R.useTransition = function() {
    return de.current.useTransition()
};
R.version = "18.3.1";
Cs.exports = R;
var M = Cs.exports;
/**
 * @license React
 * react-jsx-runtime.production.min.js
 *
 * Copyright (c) Facebook, Inc. and its affiliates.
 *
 * This source code is licensed under the MIT license found in the
 * LICENSE file in the root directory of this source tree.
 */
var ud = M,
    sd = Symbol.for("react.element"),
    ad = Symbol.for("react.fragment"),
    cd = Object.prototype.hasOwnProperty,
    dd = ud.__SECRET_INTERNALS_DO_NOT_USE_OR_YOU_WILL_BE_FIRED.ReactCurrentOwner,
    fd = {
        key: !0,
        ref: !0,
        __self: !0,
        __source: !0
    };

function Rs(e, t, n) {
    var r, l = {},
        o = null,
        i = null;
    n !== void 0 && (o = "" + n), t.key !== void 0 && (o = "" + t.key), t.ref !== void 0 && (i = t.ref);
    for (r in t) cd.call(t, r) && !fd.hasOwnProperty(r) && (l[r] = t[r]);
    if (e && e.defaultProps)
        for (r in t = e.defaultProps, t) l[r] === void 0 && (l[r] = t[r]);
    return {
        $$typeof: sd,
        type: e,
        key: o,
        ref: i,
        props: l,
        _owner: dd.current
    }
}
hl.Fragment = ad;
hl.jsx = Rs;
hl.jsxs = Rs;
Ss.exports = hl;
var a = Ss.exports,
    Fs = {
        exports: {}
    },
    Se = {},
    Ms = {
        exports: {}
    },
    Is = {};
/**
 * @license React
 * scheduler.production.min.js
 *
 * Copyright (c) Facebook, Inc. and its affiliates.
 *
 * This source code is licensed under the MIT license found in the
 * LICENSE file in the root directory of this source tree.
 */
(function(e) {
    function t(E, N) {
        var L = E.length;
        E.push(N);
        e: for (; 0 < L;) {
            var Y = L - 1 >>> 1,
                J = E[Y];
            if (0 < l(J, N)) E[Y] = N, E[L] = J, L = Y;
            else break e
        }
    }

    function n(E) {
        return E.length === 0 ? null : E[0]
    }

    function r(E) {
        if (E.length === 0) return null;
        var N = E[0],
            L = E.pop();
        if (L !== N) {
            E[0] = L;
            e: for (var Y = 0, J = E.length, ur = J >>> 1; Y < ur;) {
                var wt = 2 * (Y + 1) - 1,
                    Rl = E[wt],
                    St = wt + 1,
                    sr = E[St];
                if (0 > l(Rl, L)) St < J && 0 > l(sr, Rl) ? (E[Y] = sr, E[St] = L, Y = St) : (E[Y] = Rl, E[wt] = L, Y = wt);
                else if (St < J && 0 > l(sr, L)) E[Y] = sr, E[St] = L, Y = St;
                else break e
            }
        }
        return N
    }

    function l(E, N) {
        var L = E.sortIndex - N.sortIndex;
        return L !== 0 ? L : E.id - N.id
    }
    if (typeof performance == "object" && typeof performance.now == "function") {
        var o = performance;
        e.unstable_now = function() {
            return o.now()
        }
    } else {
        var i = Date,
            u = i.now();
        e.unstable_now = function() {
            return i.now() - u
        }
    }
    var s = [],
        c = [],
        m = 1,
        h = null,
        g = 3,
        k = !1,
        w = !1,
        S = !1,
        U = typeof setTimeout == "function" ? setTimeout : null,
        f = typeof clearTimeout == "function" ? clearTimeout : null,
        d = typeof setImmediate < "u" ? setImmediate : null;
    typeof navigator < "u" && navigator.scheduling !== void 0 && navigator.scheduling.isInputPending !== void 0 && navigator.scheduling.isInputPending.bind(navigator.scheduling);

    function p(E) {
        for (var N = n(c); N !== null;) {
            if (N.callback === null) r(c);
            else if (N.startTime <= E) r(c), N.sortIndex = N.expirationTime, t(s, N);
            else break;
            N = n(c)
        }
    }

    function v(E) {
        if (S = !1, p(E), !w)
            if (n(s) !== null) w = !0, Nl(j);
            else {
                var N = n(c);
                N !== null && Ll(v, N.startTime - E)
            }
    }

    function j(E, N) {
        w = !1, S && (S = !1, f(P), P = -1), k = !0;
        var L = g;
        try {
            for (p(N), h = n(s); h !== null && (!(h.expirationTime > N) || E && !Ne());) {
                var Y = h.callback;
                if (typeof Y == "function") {
                    h.callback = null, g = h.priorityLevel;
                    var J = Y(h.expirationTime <= N);
                    N = e.unstable_now(), typeof J == "function" ? h.callback = J : h === n(s) && r(s), p(N)
                } else r(s);
                h = n(s)
            }
            if (h !== null) var ur = !0;
            else {
                var wt = n(c);
                wt !== null && Ll(v, wt.startTime - N), ur = !1
            }
            return ur
        } finally {
            h = null, g = L, k = !1
        }
    }
    var z = !1,
        _ = null,
        P = -1,
        K = 5,
        F = -1;

    function Ne() {
        return !(e.unstable_now() - F < K)
    }

    function gn() {
        if (_ !== null) {
            var E = e.unstable_now();
            F = E;
            var N = !0;
            try {
                N = _(!0, E)
            } finally {
                N ? mn() : (z = !1, _ = null)
            }
        } else z = !1
    }
    var mn;
    if (typeof d == "function") mn = function() {
        d(gn)
    };
    else if (typeof MessageChannel < "u") {
        var nu = new MessageChannel,
            Hc = nu.port2;
        nu.port1.onmessage = gn, mn = function() {
            Hc.postMessage(null)
        }
    } else mn = function() {
        U(gn, 0)
    };

    function Nl(E) {
        _ = E, z || (z = !0, mn())
    }

    function Ll(E, N) {
        P = U(function() {
            E(e.unstable_now())
        }, N)
    }
    e.unstable_IdlePriority = 5, e.unstable_ImmediatePriority = 1, e.unstable_LowPriority = 4, e.unstable_NormalPriority = 3, e.unstable_Profiling = null, e.unstable_UserBlockingPriority = 2, e.unstable_cancelCallback = function(E) {
        E.callback = null
    }, e.unstable_continueExecution = function() {
        w || k || (w = !0, Nl(j))
    }, e.unstable_forceFrameRate = function(E) {
        0 > E || 125 < E ? console.error("forceFrameRate takes a positive int between 0 and 125, forcing frame rates higher than 125 fps is not supported") : K = 0 < E ? Math.floor(1e3 / E) : 5
    }, e.unstable_getCurrentPriorityLevel = function() {
        return g
    }, e.unstable_getFirstCallbackNode = function() {
        return n(s)
    }, e.unstable_next = function(E) {
        switch (g) {
            case 1:
            case 2:
            case 3:
                var N = 3;
                break;
            default:
                N = g
        }
        var L = g;
        g = N;
        try {
            return E()
        } finally {
            g = L
        }
    }, e.unstable_pauseExecution = function() {}, e.unstable_requestPaint = function() {}, e.unstable_runWithPriority = function(E, N) {
        switch (E) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                break;
            default:
                E = 3
        }
        var L = g;
        g = E;
        try {
            return N()
        } finally {
            g = L
        }
    }, e.unstable_scheduleCallback = function(E, N, L) {
        var Y = e.unstable_now();
        switch (typeof L == "object" && L !== null ? (L = L.delay, L = typeof L == "number" && 0 < L ? Y + L : Y) : L = Y, E) {
            case 1:
                var J = -1;
                break;
            case 2:
                J = 250;
                break;
            case 5:
                J = 1073741823;
                break;
            case 4:
                J = 1e4;
                break;
            default:
                J = 5e3
        }
        return J = L + J, E = {
            id: m++,
            callback: N,
            priorityLevel: E,
            startTime: L,
            expirationTime: J,
            sortIndex: -1
        }, L > Y ? (E.sortIndex = L, t(c, E), n(s) === null && E === n(c) && (S ? (f(P), P = -1) : S = !0, Ll(v, L - Y))) : (E.sortIndex = J, t(s, E), w || k || (w = !0, Nl(j))), E
    }, e.unstable_shouldYield = Ne, e.unstable_wrapCallback = function(E) {
        var N = g;
        return function() {
            var L = g;
            g = N;
            try {
                return E.apply(this, arguments)
            } finally {
                g = L
            }
        }
    }
})(Is);
Ms.exports = Is;
var pd = Ms.exports;
/**
 * @license React
 * react-dom.production.min.js
 *
 * Copyright (c) Facebook, Inc. and its affiliates.
 *
 * This source code is licensed under the MIT license found in the
 * LICENSE file in the root directory of this source tree.
 */
var hd = M,
    we = pd;

function x(e) {
    for (var t = "https://reactjs.org/docs/error-decoder.html?invariant=" + e, n = 1; n < arguments.length; n++) t += "&args[]=" + encodeURIComponent(arguments[n]);
    return "Minified React error #" + e + "; visit " + t + " for the full message or use the non-minified dev environment for full errors and additional helpful warnings."
}
var Ds = new Set,
    Bn = {};

function Dt(e, t) {
    ln(e, t), ln(e + "Capture", t)
}

function ln(e, t) {
    for (Bn[e] = t, e = 0; e < t.length; e++) Ds.add(t[e])
}
var Xe = !(typeof window > "u" || typeof window.document > "u" || typeof window.document.createElement > "u"),
    ao = Object.prototype.hasOwnProperty,
    gd = /^[:A-Z_a-z\u00C0-\u00D6\u00D8-\u00F6\u00F8-\u02FF\u0370-\u037D\u037F-\u1FFF\u200C-\u200D\u2070-\u218F\u2C00-\u2FEF\u3001-\uD7FF\uF900-\uFDCF\uFDF0-\uFFFD][:A-Z_a-z\u00C0-\u00D6\u00D8-\u00F6\u00F8-\u02FF\u0370-\u037D\u037F-\u1FFF\u200C-\u200D\u2070-\u218F\u2C00-\u2FEF\u3001-\uD7FF\uF900-\uFDCF\uFDF0-\uFFFD\-.0-9\u00B7\u0300-\u036F\u203F-\u2040]*$/,
    iu = {},
    uu = {};

function md(e) {
    return ao.call(uu, e) ? !0 : ao.call(iu, e) ? !1 : gd.test(e) ? uu[e] = !0 : (iu[e] = !0, !1)
}

function yd(e, t, n, r) {
    if (n !== null && n.type === 0) return !1;
    switch (typeof t) {
        case "function":
        case "symbol":
            return !0;
        case "boolean":
            return r ? !1 : n !== null ? !n.acceptsBooleans : (e = e.toLowerCase().slice(0, 5), e !== "data-" && e !== "aria-");
        default:
            return !1
    }
}

function vd(e, t, n, r) {
    if (t === null || typeof t > "u" || yd(e, t, n, r)) return !0;
    if (r) return !1;
    if (n !== null) switch (n.type) {
        case 3:
            return !t;
        case 4:
            return t === !1;
        case 5:
            return isNaN(t);
        case 6:
            return isNaN(t) || 1 > t
    }
    return !1
}

function fe(e, t, n, r, l, o, i) {
    this.acceptsBooleans = t === 2 || t === 3 || t === 4, this.attributeName = r, this.attributeNamespace = l, this.mustUseProperty = n, this.propertyName = e, this.type = t, this.sanitizeURL = o, this.removeEmptyString = i
}
var le = {};
"children dangerouslySetInnerHTML defaultValue defaultChecked innerHTML suppressContentEditableWarning suppressHydrationWarning style".split(" ").forEach(function(e) {
    le[e] = new fe(e, 0, !1, e, null, !1, !1)
});
[
    ["acceptCharset", "accept-charset"],
    ["className", "class"],
    ["htmlFor", "for"],
    ["httpEquiv", "http-equiv"]
].forEach(function(e) {
    var t = e[0];
    le[t] = new fe(t, 1, !1, e[1], null, !1, !1)
});
["contentEditable", "draggable", "spellCheck", "value"].forEach(function(e) {
    le[e] = new fe(e, 2, !1, e.toLowerCase(), null, !1, !1)
});
["autoReverse", "externalResourcesRequired", "focusable", "preserveAlpha"].forEach(function(e) {
    le[e] = new fe(e, 2, !1, e, null, !1, !1)
});
"allowFullScreen async autoFocus autoPlay controls default defer disabled disablePictureInPicture disableRemotePlayback formNoValidate hidden loop noModule noValidate open playsInline readOnly required reversed scoped seamless itemScope".split(" ").forEach(function(e) {
    le[e] = new fe(e, 3, !1, e.toLowerCase(), null, !1, !1)
});
["checked", "multiple", "muted", "selected"].forEach(function(e) {
    le[e] = new fe(e, 3, !0, e, null, !1, !1)
});
["capture", "download"].forEach(function(e) {
    le[e] = new fe(e, 4, !1, e, null, !1, !1)
});
["cols", "rows", "size", "span"].forEach(function(e) {
    le[e] = new fe(e, 6, !1, e, null, !1, !1)
});
["rowSpan", "start"].forEach(function(e) {
    le[e] = new fe(e, 5, !1, e.toLowerCase(), null, !1, !1)
});
var si = /[\-:]([a-z])/g;

function ai(e) {
    return e[1].toUpperCase()
}
"accent-height alignment-baseline arabic-form baseline-shift cap-height clip-path clip-rule color-interpolation color-interpolation-filters color-profile color-rendering dominant-baseline enable-background fill-opacity fill-rule flood-color flood-opacity font-family font-size font-size-adjust font-stretch font-style font-variant font-weight glyph-name glyph-orientation-horizontal glyph-orientation-vertical horiz-adv-x horiz-origin-x image-rendering letter-spacing lighting-color marker-end marker-mid marker-start overline-position overline-thickness paint-order panose-1 pointer-events rendering-intent shape-rendering stop-color stop-opacity strikethrough-position strikethrough-thickness stroke-dasharray stroke-dashoffset stroke-linecap stroke-linejoin stroke-miterlimit stroke-opacity stroke-width text-anchor text-decoration text-rendering underline-position underline-thickness unicode-bidi unicode-range units-per-em v-alphabetic v-hanging v-ideographic v-mathematical vector-effect vert-adv-y vert-origin-x vert-origin-y word-spacing writing-mode xmlns:xlink x-height".split(" ").forEach(function(e) {
    var t = e.replace(si, ai);
    le[t] = new fe(t, 1, !1, e, null, !1, !1)
});
"xlink:actuate xlink:arcrole xlink:role xlink:show xlink:title xlink:type".split(" ").forEach(function(e) {
    var t = e.replace(si, ai);
    le[t] = new fe(t, 1, !1, e, "http://www.w3.org/1999/xlink", !1, !1)
});
["xml:base", "xml:lang", "xml:space"].forEach(function(e) {
    var t = e.replace(si, ai);
    le[t] = new fe(t, 1, !1, e, "http://www.w3.org/XML/1998/namespace", !1, !1)
});
["tabIndex", "crossOrigin"].forEach(function(e) {
    le[e] = new fe(e, 1, !1, e.toLowerCase(), null, !1, !1)
});
le.xlinkHref = new fe("xlinkHref", 1, !1, "xlink:href", "http://www.w3.org/1999/xlink", !0, !1);
["src", "href", "action", "formAction"].forEach(function(e) {
    le[e] = new fe(e, 1, !1, e.toLowerCase(), null, !0, !0)
});

function ci(e, t, n, r) {
    var l = le.hasOwnProperty(t) ? le[t] : null;
    (l !== null ? l.type !== 0 : r || !(2 < t.length) || t[0] !== "o" && t[0] !== "O" || t[1] !== "n" && t[1] !== "N") && (vd(t, n, l, r) && (n = null), r || l === null ? md(t) && (n === null ? e.removeAttribute(t) : e.setAttribute(t, "" + n)) : l.mustUseProperty ? e[l.propertyName] = n === null ? l.type === 3 ? !1 : "" : n : (t = l.attributeName, r = l.attributeNamespace, n === null ? e.removeAttribute(t) : (l = l.type, n = l === 3 || l === 4 && n === !0 ? "" : "" + n, r ? e.setAttributeNS(r, t, n) : e.setAttribute(t, n))))
}
var et = hd.__SECRET_INTERNALS_DO_NOT_USE_OR_YOU_WILL_BE_FIRED,
    cr = Symbol.for("react.element"),
    Ut = Symbol.for("react.portal"),
    At = Symbol.for("react.fragment"),
    di = Symbol.for("react.strict_mode"),
    co = Symbol.for("react.profiler"),
    Os = Symbol.for("react.provider"),
    $s = Symbol.for("react.context"),
    fi = Symbol.for("react.forward_ref"),
    fo = Symbol.for("react.suspense"),
    po = Symbol.for("react.suspense_list"),
    pi = Symbol.for("react.memo"),
    nt = Symbol.for("react.lazy"),
    Bs = Symbol.for("react.offscreen"),
    su = Symbol.iterator;

function yn(e) {
    return e === null || typeof e != "object" ? null : (e = su && e[su] || e["@@iterator"], typeof e == "function" ? e : null)
}
var V = Object.assign,
    Ml;

function Tn(e) {
    if (Ml === void 0) try {
        throw Error()
    } catch (n) {
        var t = n.stack.trim().match(/\n( *(at )?)/);
        Ml = t && t[1] || ""
    }
    return `
` + Ml + e
}
var Il = !1;

function Dl(e, t) {
    if (!e || Il) return "";
    Il = !0;
    var n = Error.prepareStackTrace;
    Error.prepareStackTrace = void 0;
    try {
        if (t)
            if (t = function() {
                    throw Error()
                }, Object.defineProperty(t.prototype, "props", {
                    set: function() {
                        throw Error()
                    }
                }), typeof Reflect == "object" && Reflect.construct) {
                try {
                    Reflect.construct(t, [])
                } catch (c) {
                    var r = c
                }
                Reflect.construct(e, [], t)
            } else {
                try {
                    t.call()
                } catch (c) {
                    r = c
                }
                e.call(t.prototype)
            }
        else {
            try {
                throw Error()
            } catch (c) {
                r = c
            }
            e()
        }
    } catch (c) {
        if (c && r && typeof c.stack == "string") {
            for (var l = c.stack.split(`
`), o = r.stack.split(`
`), i = l.length - 1, u = o.length - 1; 1 <= i && 0 <= u && l[i] !== o[u];) u--;
            for (; 1 <= i && 0 <= u; i--, u--)
                if (l[i] !== o[u]) {
                    if (i !== 1 || u !== 1)
                        do
                            if (i--, u--, 0 > u || l[i] !== o[u]) {
                                var s = `
` + l[i].replace(" at new ", " at ");
                                return e.displayName && s.includes("<anonymous>") && (s = s.replace("<anonymous>", e.displayName)), s
                            } while (1 <= i && 0 <= u);
                    break
                }
        }
    } finally {
        Il = !1, Error.prepareStackTrace = n
    }
    return (e = e ? e.displayName || e.name : "") ? Tn(e) : ""
}

function xd(e) {
    switch (e.tag) {
        case 5:
            return Tn(e.type);
        case 16:
            return Tn("Lazy");
        case 13:
            return Tn("Suspense");
        case 19:
            return Tn("SuspenseList");
        case 0:
        case 2:
        case 15:
            return e = Dl(e.type, !1), e;
        case 11:
            return e = Dl(e.type.render, !1), e;
        case 1:
            return e = Dl(e.type, !0), e;
        default:
            return ""
    }
}

function ho(e) {
    if (e == null) return null;
    if (typeof e == "function") return e.displayName || e.name || null;
    if (typeof e == "string") return e;
    switch (e) {
        case At:
            return "Fragment";
        case Ut:
            return "Portal";
        case co:
            return "Profiler";
        case di:
            return "StrictMode";
        case fo:
            return "Suspense";
        case po:
            return "SuspenseList"
    }
    if (typeof e == "object") switch (e.$$typeof) {
        case $s:
            return (e.displayName || "Context") + ".Consumer";
        case Os:
            return (e._context.displayName || "Context") + ".Provider";
        case fi:
            var t = e.render;
            return e = e.displayName, e || (e = t.displayName || t.name || "", e = e !== "" ? "ForwardRef(" + e + ")" : "ForwardRef"), e;
        case pi:
            return t = e.displayName || null, t !== null ? t : ho(e.type) || "Memo";
        case nt:
            t = e._payload, e = e._init;
            try {
                return ho(e(t))
            } catch {}
    }
    return null
}

function kd(e) {
    var t = e.type;
    switch (e.tag) {
        case 24:
            return "Cache";
        case 9:
            return (t.displayName || "Context") + ".Consumer";
        case 10:
            return (t._context.displayName || "Context") + ".Provider";
        case 18:
            return "DehydratedFragment";
        case 11:
            return e = t.render, e = e.displayName || e.name || "", t.displayName || (e !== "" ? "ForwardRef(" + e + ")" : "ForwardRef");
        case 7:
            return "Fragment";
        case 5:
            return t;
        case 4:
            return "Portal";
        case 3:
            return "Root";
        case 6:
            return "Text";
        case 16:
            return ho(t);
        case 8:
            return t === di ? "StrictMode" : "Mode";
        case 22:
            return "Offscreen";
        case 12:
            return "Profiler";
        case 21:
            return "Scope";
        case 13:
            return "Suspense";
        case 19:
            return "SuspenseList";
        case 25:
            return "TracingMarker";
        case 1:
        case 0:
        case 17:
        case 2:
        case 14:
        case 15:
            if (typeof t == "function") return t.displayName || t.name || null;
            if (typeof t == "string") return t
    }
    return null
}

function mt(e) {
    switch (typeof e) {
        case "boolean":
        case "number":
        case "string":
        case "undefined":
            return e;
        case "object":
            return e;
        default:
            return ""
    }
}

function Us(e) {
    var t = e.type;
    return (e = e.nodeName) && e.toLowerCase() === "input" && (t === "checkbox" || t === "radio")
}

function wd(e) {
    var t = Us(e) ? "checked" : "value",
        n = Object.getOwnPropertyDescriptor(e.constructor.prototype, t),
        r = "" + e[t];
    if (!e.hasOwnProperty(t) && typeof n < "u" && typeof n.get == "function" && typeof n.set == "function") {
        var l = n.get,
            o = n.set;
        return Object.defineProperty(e, t, {
            configurable: !0,
            get: function() {
                return l.call(this)
            },
            set: function(i) {
                r = "" + i, o.call(this, i)
            }
        }), Object.defineProperty(e, t, {
            enumerable: n.enumerable
        }), {
            getValue: function() {
                return r
            },
            setValue: function(i) {
                r = "" + i
            },
            stopTracking: function() {
                e._valueTracker = null, delete e[t]
            }
        }
    }
}

function dr(e) {
    e._valueTracker || (e._valueTracker = wd(e))
}

function As(e) {
    if (!e) return !1;
    var t = e._valueTracker;
    if (!t) return !0;
    var n = t.getValue(),
        r = "";
    return e && (r = Us(e) ? e.checked ? "true" : "false" : e.value), e = r, e !== n ? (t.setValue(e), !0) : !1
}

function Hr(e) {
    if (e = e || (typeof document < "u" ? document : void 0), typeof e > "u") return null;
    try {
        return e.activeElement || e.body
    } catch {
        return e.body
    }
}

function go(e, t) {
    var n = t.checked;
    return V({}, t, {
        defaultChecked: void 0,
        defaultValue: void 0,
        value: void 0,
        checked: n ?? e._wrapperState.initialChecked
    })
}

function au(e, t) {
    var n = t.defaultValue == null ? "" : t.defaultValue,
        r = t.checked != null ? t.checked : t.defaultChecked;
    n = mt(t.value != null ? t.value : n), e._wrapperState = {
        initialChecked: r,
        initialValue: n,
        controlled: t.type === "checkbox" || t.type === "radio" ? t.checked != null : t.value != null
    }
}

function Ws(e, t) {
    t = t.checked, t != null && ci(e, "checked", t, !1)
}

function mo(e, t) {
    Ws(e, t);
    var n = mt(t.value),
        r = t.type;
    if (n != null) r === "number" ? (n === 0 && e.value === "" || e.value != n) && (e.value = "" + n) : e.value !== "" + n && (e.value = "" + n);
    else if (r === "submit" || r === "reset") {
        e.removeAttribute("value");
        return
    }
    t.hasOwnProperty("value") ? yo(e, t.type, n) : t.hasOwnProperty("defaultValue") && yo(e, t.type, mt(t.defaultValue)), t.checked == null && t.defaultChecked != null && (e.defaultChecked = !!t.defaultChecked)
}

function cu(e, t, n) {
    if (t.hasOwnProperty("value") || t.hasOwnProperty("defaultValue")) {
        var r = t.type;
        if (!(r !== "submit" && r !== "reset" || t.value !== void 0 && t.value !== null)) return;
        t = "" + e._wrapperState.initialValue, n || t === e.value || (e.value = t), e.defaultValue = t
    }
    n = e.name, n !== "" && (e.name = ""), e.defaultChecked = !!e._wrapperState.initialChecked, n !== "" && (e.name = n)
}

function yo(e, t, n) {
    (t !== "number" || Hr(e.ownerDocument) !== e) && (n == null ? e.defaultValue = "" + e._wrapperState.initialValue : e.defaultValue !== "" + n && (e.defaultValue = "" + n))
}
var zn = Array.isArray;

function Jt(e, t, n, r) {
    if (e = e.options, t) {
        t = {};
        for (var l = 0; l < n.length; l++) t["$" + n[l]] = !0;
        for (n = 0; n < e.length; n++) l = t.hasOwnProperty("$" + e[n].value), e[n].selected !== l && (e[n].selected = l), l && r && (e[n].defaultSelected = !0)
    } else {
        for (n = "" + mt(n), t = null, l = 0; l < e.length; l++) {
            if (e[l].value === n) {
                e[l].selected = !0, r && (e[l].defaultSelected = !0);
                return
            }
            t !== null || e[l].disabled || (t = e[l])
        }
        t !== null && (t.selected = !0)
    }
}

function vo(e, t) {
    if (t.dangerouslySetInnerHTML != null) throw Error(x(91));
    return V({}, t, {
        value: void 0,
        defaultValue: void 0,
        children: "" + e._wrapperState.initialValue
    })
}

function du(e, t) {
    var n = t.value;
    if (n == null) {
        if (n = t.children, t = t.defaultValue, n != null) {
            if (t != null) throw Error(x(92));
            if (zn(n)) {
                if (1 < n.length) throw Error(x(93));
                n = n[0]
            }
            t = n
        }
        t == null && (t = ""), n = t
    }
    e._wrapperState = {
        initialValue: mt(n)
    }
}

function Hs(e, t) {
    var n = mt(t.value),
        r = mt(t.defaultValue);
    n != null && (n = "" + n, n !== e.value && (e.value = n), t.defaultValue == null && e.defaultValue !== n && (e.defaultValue = n)), r != null && (e.defaultValue = "" + r)
}

function fu(e) {
    var t = e.textContent;
    t === e._wrapperState.initialValue && t !== "" && t !== null && (e.value = t)
}

function Vs(e) {
    switch (e) {
        case "svg":
            return "http://www.w3.org/2000/svg";
        case "math":
            return "http://www.w3.org/1998/Math/MathML";
        default:
            return "http://www.w3.org/1999/xhtml"
    }
}

function xo(e, t) {
    return e == null || e === "http://www.w3.org/1999/xhtml" ? Vs(t) : e === "http://www.w3.org/2000/svg" && t === "foreignObject" ? "http://www.w3.org/1999/xhtml" : e
}
var fr, Qs = function(e) {
    return typeof MSApp < "u" && MSApp.execUnsafeLocalFunction ? function(t, n, r, l) {
        MSApp.execUnsafeLocalFunction(function() {
            return e(t, n, r, l)
        })
    } : e
}(function(e, t) {
    if (e.namespaceURI !== "http://www.w3.org/2000/svg" || "innerHTML" in e) e.innerHTML = t;
    else {
        for (fr = fr || document.createElement("div"), fr.innerHTML = "<svg>" + t.valueOf().toString() + "</svg>", t = fr.firstChild; e.firstChild;) e.removeChild(e.firstChild);
        for (; t.firstChild;) e.appendChild(t.firstChild)
    }
});

function Un(e, t) {
    if (t) {
        var n = e.firstChild;
        if (n && n === e.lastChild && n.nodeType === 3) {
            n.nodeValue = t;
            return
        }
    }
    e.textContent = t
}
var Nn = {
        animationIterationCount: !0,
        aspectRatio: !0,
        borderImageOutset: !0,
        borderImageSlice: !0,
        borderImageWidth: !0,
        boxFlex: !0,
        boxFlexGroup: !0,
        boxOrdinalGroup: !0,
        columnCount: !0,
        columns: !0,
        flex: !0,
        flexGrow: !0,
        flexPositive: !0,
        flexShrink: !0,
        flexNegative: !0,
        flexOrder: !0,
        gridArea: !0,
        gridRow: !0,
        gridRowEnd: !0,
        gridRowSpan: !0,
        gridRowStart: !0,
        gridColumn: !0,
        gridColumnEnd: !0,
        gridColumnSpan: !0,
        gridColumnStart: !0,
        fontWeight: !0,
        lineClamp: !0,
        lineHeight: !0,
        opacity: !0,
        order: !0,
        orphans: !0,
        tabSize: !0,
        widows: !0,
        zIndex: !0,
        zoom: !0,
        fillOpacity: !0,
        floodOpacity: !0,
        stopOpacity: !0,
        strokeDasharray: !0,
        strokeDashoffset: !0,
        strokeMiterlimit: !0,
        strokeOpacity: !0,
        strokeWidth: !0
    },
    Sd = ["Webkit", "ms", "Moz", "O"];
Object.keys(Nn).forEach(function(e) {
    Sd.forEach(function(t) {
        t = t + e.charAt(0).toUpperCase() + e.substring(1), Nn[t] = Nn[e]
    })
});

function Ks(e, t, n) {
    return t == null || typeof t == "boolean" || t === "" ? "" : n || typeof t != "number" || t === 0 || Nn.hasOwnProperty(e) && Nn[e] ? ("" + t).trim() : t + "px"
}

function Ys(e, t) {
    e = e.style;
    for (var n in t)
        if (t.hasOwnProperty(n)) {
            var r = n.indexOf("--") === 0,
                l = Ks(n, t[n], r);
            n === "float" && (n = "cssFloat"), r ? e.setProperty(n, l) : e[n] = l
        }
}
var Cd = V({
    menuitem: !0
}, {
    area: !0,
    base: !0,
    br: !0,
    col: !0,
    embed: !0,
    hr: !0,
    img: !0,
    input: !0,
    keygen: !0,
    link: !0,
    meta: !0,
    param: !0,
    source: !0,
    track: !0,
    wbr: !0
});

function ko(e, t) {
    if (t) {
        if (Cd[e] && (t.children != null || t.dangerouslySetInnerHTML != null)) throw Error(x(137, e));
        if (t.dangerouslySetInnerHTML != null) {
            if (t.children != null) throw Error(x(60));
            if (typeof t.dangerouslySetInnerHTML != "object" || !("__html" in t.dangerouslySetInnerHTML)) throw Error(x(61))
        }
        if (t.style != null && typeof t.style != "object") throw Error(x(62))
    }
}

function wo(e, t) {
    if (e.indexOf("-") === -1) return typeof t.is == "string";
    switch (e) {
        case "annotation-xml":
        case "color-profile":
        case "font-face":
        case "font-face-src":
        case "font-face-uri":
        case "font-face-format":
        case "font-face-name":
        case "missing-glyph":
            return !1;
        default:
            return !0
    }
}
var So = null;

function hi(e) {
    return e = e.target || e.srcElement || window, e.correspondingUseElement && (e = e.correspondingUseElement), e.nodeType === 3 ? e.parentNode : e
}
var Co = null,
    qt = null,
    en = null;

function pu(e) {
    if (e = or(e)) {
        if (typeof Co != "function") throw Error(x(280));
        var t = e.stateNode;
        t && (t = xl(t), Co(e.stateNode, e.type, t))
    }
}

function bs(e) {
    qt ? en ? en.push(e) : en = [e] : qt = e
}

function Gs() {
    if (qt) {
        var e = qt,
            t = en;
        if (en = qt = null, pu(e), t)
            for (e = 0; e < t.length; e++) pu(t[e])
    }
}

function Xs(e, t) {
    return e(t)
}

function Zs() {}
var Ol = !1;

function Js(e, t, n) {
    if (Ol) return e(t, n);
    Ol = !0;
    try {
        return Xs(e, t, n)
    } finally {
        Ol = !1, (qt !== null || en !== null) && (Zs(), Gs())
    }
}

function An(e, t) {
    var n = e.stateNode;
    if (n === null) return null;
    var r = xl(n);
    if (r === null) return null;
    n = r[t];
    e: switch (t) {
        case "onClick":
        case "onClickCapture":
        case "onDoubleClick":
        case "onDoubleClickCapture":
        case "onMouseDown":
        case "onMouseDownCapture":
        case "onMouseMove":
        case "onMouseMoveCapture":
        case "onMouseUp":
        case "onMouseUpCapture":
        case "onMouseEnter":
            (r = !r.disabled) || (e = e.type, r = !(e === "button" || e === "input" || e === "select" || e === "textarea")), e = !r;
            break e;
        default:
            e = !1
    }
    if (e) return null;
    if (n && typeof n != "function") throw Error(x(231, t, typeof n));
    return n
}
var jo = !1;
if (Xe) try {
    var vn = {};
    Object.defineProperty(vn, "passive", {
        get: function() {
            jo = !0
        }
    }), window.addEventListener("test", vn, vn), window.removeEventListener("test", vn, vn)
} catch {
    jo = !1
}

function jd(e, t, n, r, l, o, i, u, s) {
    var c = Array.prototype.slice.call(arguments, 3);
    try {
        t.apply(n, c)
    } catch (m) {
        this.onError(m)
    }
}
var Ln = !1,
    Vr = null,
    Qr = !1,
    Eo = null,
    Ed = {
        onError: function(e) {
            Ln = !0, Vr = e
        }
    };

function Td(e, t, n, r, l, o, i, u, s) {
    Ln = !1, Vr = null, jd.apply(Ed, arguments)
}

function zd(e, t, n, r, l, o, i, u, s) {
    if (Td.apply(this, arguments), Ln) {
        if (Ln) {
            var c = Vr;
            Ln = !1, Vr = null
        } else throw Error(x(198));
        Qr || (Qr = !0, Eo = c)
    }
}

function Ot(e) {
    var t = e,
        n = e;
    if (e.alternate)
        for (; t.return;) t = t.return;
    else {
        e = t;
        do t = e, t.flags & 4098 && (n = t.return), e = t.return; while (e)
    }
    return t.tag === 3 ? n : null
}

function qs(e) {
    if (e.tag === 13) {
        var t = e.memoizedState;
        if (t === null && (e = e.alternate, e !== null && (t = e.memoizedState)), t !== null) return t.dehydrated
    }
    return null
}

function hu(e) {
    if (Ot(e) !== e) throw Error(x(188))
}

function _d(e) {
    var t = e.alternate;
    if (!t) {
        if (t = Ot(e), t === null) throw Error(x(188));
        return t !== e ? null : e
    }
    for (var n = e, r = t;;) {
        var l = n.return;
        if (l === null) break;
        var o = l.alternate;
        if (o === null) {
            if (r = l.return, r !== null) {
                n = r;
                continue
            }
            break
        }
        if (l.child === o.child) {
            for (o = l.child; o;) {
                if (o === n) return hu(l), e;
                if (o === r) return hu(l), t;
                o = o.sibling
            }
            throw Error(x(188))
        }
        if (n.return !== r.return) n = l, r = o;
        else {
            for (var i = !1, u = l.child; u;) {
                if (u === n) {
                    i = !0, n = l, r = o;
                    break
                }
                if (u === r) {
                    i = !0, r = l, n = o;
                    break
                }
                u = u.sibling
            }
            if (!i) {
                for (u = o.child; u;) {
                    if (u === n) {
                        i = !0, n = o, r = l;
                        break
                    }
                    if (u === r) {
                        i = !0, r = o, n = l;
                        break
                    }
                    u = u.sibling
                }
                if (!i) throw Error(x(189))
            }
        }
        if (n.alternate !== r) throw Error(x(190))
    }
    if (n.tag !== 3) throw Error(x(188));
    return n.stateNode.current === n ? e : t
}

function ea(e) {
    return e = _d(e), e !== null ? ta(e) : null
}

function ta(e) {
    if (e.tag === 5 || e.tag === 6) return e;
    for (e = e.child; e !== null;) {
        var t = ta(e);
        if (t !== null) return t;
        e = e.sibling
    }
    return null
}
var na = we.unstable_scheduleCallback,
    gu = we.unstable_cancelCallback,
    Pd = we.unstable_shouldYield,
    Nd = we.unstable_requestPaint,
    b = we.unstable_now,
    Ld = we.unstable_getCurrentPriorityLevel,
    gi = we.unstable_ImmediatePriority,
    ra = we.unstable_UserBlockingPriority,
    Kr = we.unstable_NormalPriority,
    Rd = we.unstable_LowPriority,
    la = we.unstable_IdlePriority,
    gl = null,
    We = null;

function Fd(e) {
    if (We && typeof We.onCommitFiberRoot == "function") try {
        We.onCommitFiberRoot(gl, e, void 0, (e.current.flags & 128) === 128)
    } catch {}
}
var Ie = Math.clz32 ? Math.clz32 : Dd,
    Md = Math.log,
    Id = Math.LN2;

function Dd(e) {
    return e >>>= 0, e === 0 ? 32 : 31 - (Md(e) / Id | 0) | 0
}
var pr = 64,
    hr = 4194304;

function _n(e) {
    switch (e & -e) {
        case 1:
            return 1;
        case 2:
            return 2;
        case 4:
            return 4;
        case 8:
            return 8;
        case 16:
            return 16;
        case 32:
            return 32;
        case 64:
        case 128:
        case 256:
        case 512:
        case 1024:
        case 2048:
        case 4096:
        case 8192:
        case 16384:
        case 32768:
        case 65536:
        case 131072:
        case 262144:
        case 524288:
        case 1048576:
        case 2097152:
            return e & 4194240;
        case 4194304:
        case 8388608:
        case 16777216:
        case 33554432:
        case 67108864:
            return e & 130023424;
        case 134217728:
            return 134217728;
        case 268435456:
            return 268435456;
        case 536870912:
            return 536870912;
        case 1073741824:
            return 1073741824;
        default:
            return e
    }
}

function Yr(e, t) {
    var n = e.pendingLanes;
    if (n === 0) return 0;
    var r = 0,
        l = e.suspendedLanes,
        o = e.pingedLanes,
        i = n & 268435455;
    if (i !== 0) {
        var u = i & ~l;
        u !== 0 ? r = _n(u) : (o &= i, o !== 0 && (r = _n(o)))
    } else i = n & ~l, i !== 0 ? r = _n(i) : o !== 0 && (r = _n(o));
    if (r === 0) return 0;
    if (t !== 0 && t !== r && !(t & l) && (l = r & -r, o = t & -t, l >= o || l === 16 && (o & 4194240) !== 0)) return t;
    if (r & 4 && (r |= n & 16), t = e.entangledLanes, t !== 0)
        for (e = e.entanglements, t &= r; 0 < t;) n = 31 - Ie(t), l = 1 << n, r |= e[n], t &= ~l;
    return r
}

function Od(e, t) {
    switch (e) {
        case 1:
        case 2:
        case 4:
            return t + 250;
        case 8:
        case 16:
        case 32:
        case 64:
        case 128:
        case 256:
        case 512:
        case 1024:
        case 2048:
        case 4096:
        case 8192:
        case 16384:
        case 32768:
        case 65536:
        case 131072:
        case 262144:
        case 524288:
        case 1048576:
        case 2097152:
            return t + 5e3;
        case 4194304:
        case 8388608:
        case 16777216:
        case 33554432:
        case 67108864:
            return -1;
        case 134217728:
        case 268435456:
        case 536870912:
        case 1073741824:
            return -1;
        default:
            return -1
    }
}

function $d(e, t) {
    for (var n = e.suspendedLanes, r = e.pingedLanes, l = e.expirationTimes, o = e.pendingLanes; 0 < o;) {
        var i = 31 - Ie(o),
            u = 1 << i,
            s = l[i];
        s === -1 ? (!(u & n) || u & r) && (l[i] = Od(u, t)) : s <= t && (e.expiredLanes |= u), o &= ~u
    }
}

function To(e) {
    return e = e.pendingLanes & -1073741825, e !== 0 ? e : e & 1073741824 ? 1073741824 : 0
}

function oa() {
    var e = pr;
    return pr <<= 1, !(pr & 4194240) && (pr = 64), e
}

function $l(e) {
    for (var t = [], n = 0; 31 > n; n++) t.push(e);
    return t
}

function rr(e, t, n) {
    e.pendingLanes |= t, t !== 536870912 && (e.suspendedLanes = 0, e.pingedLanes = 0), e = e.eventTimes, t = 31 - Ie(t), e[t] = n
}

function Bd(e, t) {
    var n = e.pendingLanes & ~t;
    e.pendingLanes = t, e.suspendedLanes = 0, e.pingedLanes = 0, e.expiredLanes &= t, e.mutableReadLanes &= t, e.entangledLanes &= t, t = e.entanglements;
    var r = e.eventTimes;
    for (e = e.expirationTimes; 0 < n;) {
        var l = 31 - Ie(n),
            o = 1 << l;
        t[l] = 0, r[l] = -1, e[l] = -1, n &= ~o
    }
}

function mi(e, t) {
    var n = e.entangledLanes |= t;
    for (e = e.entanglements; n;) {
        var r = 31 - Ie(n),
            l = 1 << r;
        l & t | e[r] & t && (e[r] |= t), n &= ~l
    }
}
var D = 0;

function ia(e) {
    return e &= -e, 1 < e ? 4 < e ? e & 268435455 ? 16 : 536870912 : 4 : 1
}
var ua, yi, sa, aa, ca, zo = !1,
    gr = [],
    st = null,
    at = null,
    ct = null,
    Wn = new Map,
    Hn = new Map,
    lt = [],
    Ud = "mousedown mouseup touchcancel touchend touchstart auxclick dblclick pointercancel pointerdown pointerup dragend dragstart drop compositionend compositionstart keydown keypress keyup input textInput copy cut paste click change contextmenu reset submit".split(" ");

function mu(e, t) {
    switch (e) {
        case "focusin":
        case "focusout":
            st = null;
            break;
        case "dragenter":
        case "dragleave":
            at = null;
            break;
        case "mouseover":
        case "mouseout":
            ct = null;
            break;
        case "pointerover":
        case "pointerout":
            Wn.delete(t.pointerId);
            break;
        case "gotpointercapture":
        case "lostpointercapture":
            Hn.delete(t.pointerId)
    }
}

function xn(e, t, n, r, l, o) {
    return e === null || e.nativeEvent !== o ? (e = {
        blockedOn: t,
        domEventName: n,
        eventSystemFlags: r,
        nativeEvent: o,
        targetContainers: [l]
    }, t !== null && (t = or(t), t !== null && yi(t)), e) : (e.eventSystemFlags |= r, t = e.targetContainers, l !== null && t.indexOf(l) === -1 && t.push(l), e)
}

function Ad(e, t, n, r, l) {
    switch (t) {
        case "focusin":
            return st = xn(st, e, t, n, r, l), !0;
        case "dragenter":
            return at = xn(at, e, t, n, r, l), !0;
        case "mouseover":
            return ct = xn(ct, e, t, n, r, l), !0;
        case "pointerover":
            var o = l.pointerId;
            return Wn.set(o, xn(Wn.get(o) || null, e, t, n, r, l)), !0;
        case "gotpointercapture":
            return o = l.pointerId, Hn.set(o, xn(Hn.get(o) || null, e, t, n, r, l)), !0
    }
    return !1
}

function da(e) {
    var t = Tt(e.target);
    if (t !== null) {
        var n = Ot(t);
        if (n !== null) {
            if (t = n.tag, t === 13) {
                if (t = qs(n), t !== null) {
                    e.blockedOn = t, ca(e.priority, function() {
                        sa(n)
                    });
                    return
                }
            } else if (t === 3 && n.stateNode.current.memoizedState.isDehydrated) {
                e.blockedOn = n.tag === 3 ? n.stateNode.containerInfo : null;
                return
            }
        }
    }
    e.blockedOn = null
}

function Fr(e) {
    if (e.blockedOn !== null) return !1;
    for (var t = e.targetContainers; 0 < t.length;) {
        var n = _o(e.domEventName, e.eventSystemFlags, t[0], e.nativeEvent);
        if (n === null) {
            n = e.nativeEvent;
            var r = new n.constructor(n.type, n);
            So = r, n.target.dispatchEvent(r), So = null
        } else return t = or(n), t !== null && yi(t), e.blockedOn = n, !1;
        t.shift()
    }
    return !0
}

function yu(e, t, n) {
    Fr(e) && n.delete(t)
}

function Wd() {
    zo = !1, st !== null && Fr(st) && (st = null), at !== null && Fr(at) && (at = null), ct !== null && Fr(ct) && (ct = null), Wn.forEach(yu), Hn.forEach(yu)
}

function kn(e, t) {
    e.blockedOn === t && (e.blockedOn = null, zo || (zo = !0, we.unstable_scheduleCallback(we.unstable_NormalPriority, Wd)))
}

function Vn(e) {
    function t(l) {
        return kn(l, e)
    }
    if (0 < gr.length) {
        kn(gr[0], e);
        for (var n = 1; n < gr.length; n++) {
            var r = gr[n];
            r.blockedOn === e && (r.blockedOn = null)
        }
    }
    for (st !== null && kn(st, e), at !== null && kn(at, e), ct !== null && kn(ct, e), Wn.forEach(t), Hn.forEach(t), n = 0; n < lt.length; n++) r = lt[n], r.blockedOn === e && (r.blockedOn = null);
    for (; 0 < lt.length && (n = lt[0], n.blockedOn === null);) da(n), n.blockedOn === null && lt.shift()
}
var tn = et.ReactCurrentBatchConfig,
    br = !0;

function Hd(e, t, n, r) {
    var l = D,
        o = tn.transition;
    tn.transition = null;
    try {
        D = 1, vi(e, t, n, r)
    } finally {
        D = l, tn.transition = o
    }
}

function Vd(e, t, n, r) {
    var l = D,
        o = tn.transition;
    tn.transition = null;
    try {
        D = 4, vi(e, t, n, r)
    } finally {
        D = l, tn.transition = o
    }
}

function vi(e, t, n, r) {
    if (br) {
        var l = _o(e, t, n, r);
        if (l === null) bl(e, t, r, Gr, n), mu(e, r);
        else if (Ad(l, e, t, n, r)) r.stopPropagation();
        else if (mu(e, r), t & 4 && -1 < Ud.indexOf(e)) {
            for (; l !== null;) {
                var o = or(l);
                if (o !== null && ua(o), o = _o(e, t, n, r), o === null && bl(e, t, r, Gr, n), o === l) break;
                l = o
            }
            l !== null && r.stopPropagation()
        } else bl(e, t, r, null, n)
    }
}
var Gr = null;

function _o(e, t, n, r) {
    if (Gr = null, e = hi(r), e = Tt(e), e !== null)
        if (t = Ot(e), t === null) e = null;
        else if (n = t.tag, n === 13) {
        if (e = qs(t), e !== null) return e;
        e = null
    } else if (n === 3) {
        if (t.stateNode.current.memoizedState.isDehydrated) return t.tag === 3 ? t.stateNode.containerInfo : null;
        e = null
    } else t !== e && (e = null);
    return Gr = e, null
}

function fa(e) {
    switch (e) {
        case "cancel":
        case "click":
        case "close":
        case "contextmenu":
        case "copy":
        case "cut":
        case "auxclick":
        case "dblclick":
        case "dragend":
        case "dragstart":
        case "drop":
        case "focusin":
        case "focusout":
        case "input":
        case "invalid":
        case "keydown":
        case "keypress":
        case "keyup":
        case "mousedown":
        case "mouseup":
        case "paste":
        case "pause":
        case "play":
        case "pointercancel":
        case "pointerdown":
        case "pointerup":
        case "ratechange":
        case "reset":
        case "resize":
        case "seeked":
        case "submit":
        case "touchcancel":
        case "touchend":
        case "touchstart":
        case "volumechange":
        case "change":
        case "selectionchange":
        case "textInput":
        case "compositionstart":
        case "compositionend":
        case "compositionupdate":
        case "beforeblur":
        case "afterblur":
        case "beforeinput":
        case "blur":
        case "fullscreenchange":
        case "focus":
        case "hashchange":
        case "popstate":
        case "select":
        case "selectstart":
            return 1;
        case "drag":
        case "dragenter":
        case "dragexit":
        case "dragleave":
        case "dragover":
        case "mousemove":
        case "mouseout":
        case "mouseover":
        case "pointermove":
        case "pointerout":
        case "pointerover":
        case "scroll":
        case "toggle":
        case "touchmove":
        case "wheel":
        case "mouseenter":
        case "mouseleave":
        case "pointerenter":
        case "pointerleave":
            return 4;
        case "message":
            switch (Ld()) {
                case gi:
                    return 1;
                case ra:
                    return 4;
                case Kr:
                case Rd:
                    return 16;
                case la:
                    return 536870912;
                default:
                    return 16
            }
        default:
            return 16
    }
}
var it = null,
    xi = null,
    Mr = null;

function pa() {
    if (Mr) return Mr;
    var e, t = xi,
        n = t.length,
        r, l = "value" in it ? it.value : it.textContent,
        o = l.length;
    for (e = 0; e < n && t[e] === l[e]; e++);
    var i = n - e;
    for (r = 1; r <= i && t[n - r] === l[o - r]; r++);
    return Mr = l.slice(e, 1 < r ? 1 - r : void 0)
}

function Ir(e) {
    var t = e.keyCode;
    return "charCode" in e ? (e = e.charCode, e === 0 && t === 13 && (e = 13)) : e = t, e === 10 && (e = 13), 32 <= e || e === 13 ? e : 0
}

function mr() {
    return !0
}

function vu() {
    return !1
}

function Ce(e) {
    function t(n, r, l, o, i) {
        this._reactName = n, this._targetInst = l, this.type = r, this.nativeEvent = o, this.target = i, this.currentTarget = null;
        for (var u in e) e.hasOwnProperty(u) && (n = e[u], this[u] = n ? n(o) : o[u]);
        return this.isDefaultPrevented = (o.defaultPrevented != null ? o.defaultPrevented : o.returnValue === !1) ? mr : vu, this.isPropagationStopped = vu, this
    }
    return V(t.prototype, {
        preventDefault: function() {
            this.defaultPrevented = !0;
            var n = this.nativeEvent;
            n && (n.preventDefault ? n.preventDefault() : typeof n.returnValue != "unknown" && (n.returnValue = !1), this.isDefaultPrevented = mr)
        },
        stopPropagation: function() {
            var n = this.nativeEvent;
            n && (n.stopPropagation ? n.stopPropagation() : typeof n.cancelBubble != "unknown" && (n.cancelBubble = !0), this.isPropagationStopped = mr)
        },
        persist: function() {},
        isPersistent: mr
    }), t
}
var pn = {
        eventPhase: 0,
        bubbles: 0,
        cancelable: 0,
        timeStamp: function(e) {
            return e.timeStamp || Date.now()
        },
        defaultPrevented: 0,
        isTrusted: 0
    },
    ki = Ce(pn),
    lr = V({}, pn, {
        view: 0,
        detail: 0
    }),
    Qd = Ce(lr),
    Bl, Ul, wn, ml = V({}, lr, {
        screenX: 0,
        screenY: 0,
        clientX: 0,
        clientY: 0,
        pageX: 0,
        pageY: 0,
        ctrlKey: 0,
        shiftKey: 0,
        altKey: 0,
        metaKey: 0,
        getModifierState: wi,
        button: 0,
        buttons: 0,
        relatedTarget: function(e) {
            return e.relatedTarget === void 0 ? e.fromElement === e.srcElement ? e.toElement : e.fromElement : e.relatedTarget
        },
        movementX: function(e) {
            return "movementX" in e ? e.movementX : (e !== wn && (wn && e.type === "mousemove" ? (Bl = e.screenX - wn.screenX, Ul = e.screenY - wn.screenY) : Ul = Bl = 0, wn = e), Bl)
        },
        movementY: function(e) {
            return "movementY" in e ? e.movementY : Ul
        }
    }),
    xu = Ce(ml),
    Kd = V({}, ml, {
        dataTransfer: 0
    }),
    Yd = Ce(Kd),
    bd = V({}, lr, {
        relatedTarget: 0
    }),
    Al = Ce(bd),
    Gd = V({}, pn, {
        animationName: 0,
        elapsedTime: 0,
        pseudoElement: 0
    }),
    Xd = Ce(Gd),
    Zd = V({}, pn, {
        clipboardData: function(e) {
            return "clipboardData" in e ? e.clipboardData : window.clipboardData
        }
    }),
    Jd = Ce(Zd),
    qd = V({}, pn, {
        data: 0
    }),
    ku = Ce(qd),
    ef = {
        Esc: "Escape",
        Spacebar: " ",
        Left: "ArrowLeft",
        Up: "ArrowUp",
        Right: "ArrowRight",
        Down: "ArrowDown",
        Del: "Delete",
        Win: "OS",
        Menu: "ContextMenu",
        Apps: "ContextMenu",
        Scroll: "ScrollLock",
        MozPrintableKey: "Unidentified"
    },
    tf = {
        8: "Backspace",
        9: "Tab",
        12: "Clear",
        13: "Enter",
        16: "Shift",
        17: "Control",
        18: "Alt",
        19: "Pause",
        20: "CapsLock",
        27: "Escape",
        32: " ",
        33: "PageUp",
        34: "PageDown",
        35: "End",
        36: "Home",
        37: "ArrowLeft",
        38: "ArrowUp",
        39: "ArrowRight",
        40: "ArrowDown",
        45: "Insert",
        46: "Delete",
        112: "F1",
        113: "F2",
        114: "F3",
        115: "F4",
        116: "F5",
        117: "F6",
        118: "F7",
        119: "F8",
        120: "F9",
        121: "F10",
        122: "F11",
        123: "F12",
        144: "NumLock",
        145: "ScrollLock",
        224: "Meta"
    },
    nf = {
        Alt: "altKey",
        Control: "ctrlKey",
        Meta: "metaKey",
        Shift: "shiftKey"
    };

function rf(e) {
    var t = this.nativeEvent;
    return t.getModifierState ? t.getModifierState(e) : (e = nf[e]) ? !!t[e] : !1
}

function wi() {
    return rf
}
var lf = V({}, lr, {
        key: function(e) {
            if (e.key) {
                var t = ef[e.key] || e.key;
                if (t !== "Unidentified") return t
            }
            return e.type === "keypress" ? (e = Ir(e), e === 13 ? "Enter" : String.fromCharCode(e)) : e.type === "keydown" || e.type === "keyup" ? tf[e.keyCode] || "Unidentified" : ""
        },
        code: 0,
        location: 0,
        ctrlKey: 0,
        shiftKey: 0,
        altKey: 0,
        metaKey: 0,
        repeat: 0,
        locale: 0,
        getModifierState: wi,
        charCode: function(e) {
            return e.type === "keypress" ? Ir(e) : 0
        },
        keyCode: function(e) {
            return e.type === "keydown" || e.type === "keyup" ? e.keyCode : 0
        },
        which: function(e) {
            return e.type === "keypress" ? Ir(e) : e.type === "keydown" || e.type === "keyup" ? e.keyCode : 0
        }
    }),
    of = Ce(lf),
    uf = V({}, ml, {
        pointerId: 0,
        width: 0,
        height: 0,
        pressure: 0,
        tangentialPressure: 0,
        tiltX: 0,
        tiltY: 0,
        twist: 0,
        pointerType: 0,
        isPrimary: 0
    }),
    wu = Ce(uf),
    sf = V({}, lr, {
        touches: 0,
        targetTouches: 0,
        changedTouches: 0,
        altKey: 0,
        metaKey: 0,
        ctrlKey: 0,
        shiftKey: 0,
        getModifierState: wi
    }),
    af = Ce(sf),
    cf = V({}, pn, {
        propertyName: 0,
        elapsedTime: 0,
        pseudoElement: 0
    }),
    df = Ce(cf),
    ff = V({}, ml, {
        deltaX: function(e) {
            return "deltaX" in e ? e.deltaX : "wheelDeltaX" in e ? -e.wheelDeltaX : 0
        },
        deltaY: function(e) {
            return "deltaY" in e ? e.deltaY : "wheelDeltaY" in e ? -e.wheelDeltaY : "wheelDelta" in e ? -e.wheelDelta : 0
        },
        deltaZ: 0,
        deltaMode: 0
    }),
    pf = Ce(ff),
    hf = [9, 13, 27, 32],
    Si = Xe && "CompositionEvent" in window,
    Rn = null;
Xe && "documentMode" in document && (Rn = document.documentMode);
var gf = Xe && "TextEvent" in window && !Rn,
    ha = Xe && (!Si || Rn && 8 < Rn && 11 >= Rn),
    Su = " ",
    Cu = !1;

function ga(e, t) {
    switch (e) {
        case "keyup":
            return hf.indexOf(t.keyCode) !== -1;
        case "keydown":
            return t.keyCode !== 229;
        case "keypress":
        case "mousedown":
        case "focusout":
            return !0;
        default:
            return !1
    }
}

function ma(e) {
    return e = e.detail, typeof e == "object" && "data" in e ? e.data : null
}
var Wt = !1;

function mf(e, t) {
    switch (e) {
        case "compositionend":
            return ma(t);
        case "keypress":
            return t.which !== 32 ? null : (Cu = !0, Su);
        case "textInput":
            return e = t.data, e === Su && Cu ? null : e;
        default:
            return null
    }
}

function yf(e, t) {
    if (Wt) return e === "compositionend" || !Si && ga(e, t) ? (e = pa(), Mr = xi = it = null, Wt = !1, e) : null;
    switch (e) {
        case "paste":
            return null;
        case "keypress":
            if (!(t.ctrlKey || t.altKey || t.metaKey) || t.ctrlKey && t.altKey) {
                if (t.char && 1 < t.char.length) return t.char;
                if (t.which) return String.fromCharCode(t.which)
            }
            return null;
        case "compositionend":
            return ha && t.locale !== "ko" ? null : t.data;
        default:
            return null
    }
}
var vf = {
    color: !0,
    date: !0,
    datetime: !0,
    "datetime-local": !0,
    email: !0,
    month: !0,
    number: !0,
    password: !0,
    range: !0,
    search: !0,
    tel: !0,
    text: !0,
    time: !0,
    url: !0,
    week: !0
};

function ju(e) {
    var t = e && e.nodeName && e.nodeName.toLowerCase();
    return t === "input" ? !!vf[e.type] : t === "textarea"
}

function ya(e, t, n, r) {
    bs(r), t = Xr(t, "onChange"), 0 < t.length && (n = new ki("onChange", "change", null, n, r), e.push({
        event: n,
        listeners: t
    }))
}
var Fn = null,
    Qn = null;

function xf(e) {
    _a(e, 0)
}

function yl(e) {
    var t = Qt(e);
    if (As(t)) return e
}

function kf(e, t) {
    if (e === "change") return t
}
var va = !1;
if (Xe) {
    var Wl;
    if (Xe) {
        var Hl = "oninput" in document;
        if (!Hl) {
            var Eu = document.createElement("div");
            Eu.setAttribute("oninput", "return;"), Hl = typeof Eu.oninput == "function"
        }
        Wl = Hl
    } else Wl = !1;
    va = Wl && (!document.documentMode || 9 < document.documentMode)
}

function Tu() {
    Fn && (Fn.detachEvent("onpropertychange", xa), Qn = Fn = null)
}

function xa(e) {
    if (e.propertyName === "value" && yl(Qn)) {
        var t = [];
        ya(t, Qn, e, hi(e)), Js(xf, t)
    }
}

function wf(e, t, n) {
    e === "focusin" ? (Tu(), Fn = t, Qn = n, Fn.attachEvent("onpropertychange", xa)) : e === "focusout" && Tu()
}

function Sf(e) {
    if (e === "selectionchange" || e === "keyup" || e === "keydown") return yl(Qn)
}

function Cf(e, t) {
    if (e === "click") return yl(t)
}

function jf(e, t) {
    if (e === "input" || e === "change") return yl(t)
}

function Ef(e, t) {
    return e === t && (e !== 0 || 1 / e === 1 / t) || e !== e && t !== t
}
var Oe = typeof Object.is == "function" ? Object.is : Ef;

function Kn(e, t) {
    if (Oe(e, t)) return !0;
    if (typeof e != "object" || e === null || typeof t != "object" || t === null) return !1;
    var n = Object.keys(e),
        r = Object.keys(t);
    if (n.length !== r.length) return !1;
    for (r = 0; r < n.length; r++) {
        var l = n[r];
        if (!ao.call(t, l) || !Oe(e[l], t[l])) return !1
    }
    return !0
}

function zu(e) {
    for (; e && e.firstChild;) e = e.firstChild;
    return e
}

function _u(e, t) {
    var n = zu(e);
    e = 0;
    for (var r; n;) {
        if (n.nodeType === 3) {
            if (r = e + n.textContent.length, e <= t && r >= t) return {
                node: n,
                offset: t - e
            };
            e = r
        }
        e: {
            for (; n;) {
                if (n.nextSibling) {
                    n = n.nextSibling;
                    break e
                }
                n = n.parentNode
            }
            n = void 0
        }
        n = zu(n)
    }
}

function ka(e, t) {
    return e && t ? e === t ? !0 : e && e.nodeType === 3 ? !1 : t && t.nodeType === 3 ? ka(e, t.parentNode) : "contains" in e ? e.contains(t) : e.compareDocumentPosition ? !!(e.compareDocumentPosition(t) & 16) : !1 : !1
}

function wa() {
    for (var e = window, t = Hr(); t instanceof e.HTMLIFrameElement;) {
        try {
            var n = typeof t.contentWindow.location.href == "string"
        } catch {
            n = !1
        }
        if (n) e = t.contentWindow;
        else break;
        t = Hr(e.document)
    }
    return t
}

function Ci(e) {
    var t = e && e.nodeName && e.nodeName.toLowerCase();
    return t && (t === "input" && (e.type === "text" || e.type === "search" || e.type === "tel" || e.type === "url" || e.type === "password") || t === "textarea" || e.contentEditable === "true")
}

function Tf(e) {
    var t = wa(),
        n = e.focusedElem,
        r = e.selectionRange;
    if (t !== n && n && n.ownerDocument && ka(n.ownerDocument.documentElement, n)) {
        if (r !== null && Ci(n)) {
            if (t = r.start, e = r.end, e === void 0 && (e = t), "selectionStart" in n) n.selectionStart = t, n.selectionEnd = Math.min(e, n.value.length);
            else if (e = (t = n.ownerDocument || document) && t.defaultView || window, e.getSelection) {
                e = e.getSelection();
                var l = n.textContent.length,
                    o = Math.min(r.start, l);
                r = r.end === void 0 ? o : Math.min(r.end, l), !e.extend && o > r && (l = r, r = o, o = l), l = _u(n, o);
                var i = _u(n, r);
                l && i && (e.rangeCount !== 1 || e.anchorNode !== l.node || e.anchorOffset !== l.offset || e.focusNode !== i.node || e.focusOffset !== i.offset) && (t = t.createRange(), t.setStart(l.node, l.offset), e.removeAllRanges(), o > r ? (e.addRange(t), e.extend(i.node, i.offset)) : (t.setEnd(i.node, i.offset), e.addRange(t)))
            }
        }
        for (t = [], e = n; e = e.parentNode;) e.nodeType === 1 && t.push({
            element: e,
            left: e.scrollLeft,
            top: e.scrollTop
        });
        for (typeof n.focus == "function" && n.focus(), n = 0; n < t.length; n++) e = t[n], e.element.scrollLeft = e.left, e.element.scrollTop = e.top
    }
}
var zf = Xe && "documentMode" in document && 11 >= document.documentMode,
    Ht = null,
    Po = null,
    Mn = null,
    No = !1;

function Pu(e, t, n) {
    var r = n.window === n ? n.document : n.nodeType === 9 ? n : n.ownerDocument;
    No || Ht == null || Ht !== Hr(r) || (r = Ht, "selectionStart" in r && Ci(r) ? r = {
        start: r.selectionStart,
        end: r.selectionEnd
    } : (r = (r.ownerDocument && r.ownerDocument.defaultView || window).getSelection(), r = {
        anchorNode: r.anchorNode,
        anchorOffset: r.anchorOffset,
        focusNode: r.focusNode,
        focusOffset: r.focusOffset
    }), Mn && Kn(Mn, r) || (Mn = r, r = Xr(Po, "onSelect"), 0 < r.length && (t = new ki("onSelect", "select", null, t, n), e.push({
        event: t,
        listeners: r
    }), t.target = Ht)))
}

function yr(e, t) {
    var n = {};
    return n[e.toLowerCase()] = t.toLowerCase(), n["Webkit" + e] = "webkit" + t, n["Moz" + e] = "moz" + t, n
}
var Vt = {
        animationend: yr("Animation", "AnimationEnd"),
        animationiteration: yr("Animation", "AnimationIteration"),
        animationstart: yr("Animation", "AnimationStart"),
        transitionend: yr("Transition", "TransitionEnd")
    },
    Vl = {},
    Sa = {};
Xe && (Sa = document.createElement("div").style, "AnimationEvent" in window || (delete Vt.animationend.animation, delete Vt.animationiteration.animation, delete Vt.animationstart.animation), "TransitionEvent" in window || delete Vt.transitionend.transition);

function vl(e) {
    if (Vl[e]) return Vl[e];
    if (!Vt[e]) return e;
    var t = Vt[e],
        n;
    for (n in t)
        if (t.hasOwnProperty(n) && n in Sa) return Vl[e] = t[n];
    return e
}
var Ca = vl("animationend"),
    ja = vl("animationiteration"),
    Ea = vl("animationstart"),
    Ta = vl("transitionend"),
    za = new Map,
    Nu = "abort auxClick cancel canPlay canPlayThrough click close contextMenu copy cut drag dragEnd dragEnter dragExit dragLeave dragOver dragStart drop durationChange emptied encrypted ended error gotPointerCapture input invalid keyDown keyPress keyUp load loadedData loadedMetadata loadStart lostPointerCapture mouseDown mouseMove mouseOut mouseOver mouseUp paste pause play playing pointerCancel pointerDown pointerMove pointerOut pointerOver pointerUp progress rateChange reset resize seeked seeking stalled submit suspend timeUpdate touchCancel touchEnd touchStart volumeChange scroll toggle touchMove waiting wheel".split(" ");

function vt(e, t) {
    za.set(e, t), Dt(t, [e])
}
for (var Ql = 0; Ql < Nu.length; Ql++) {
    var Kl = Nu[Ql],
        _f = Kl.toLowerCase(),
        Pf = Kl[0].toUpperCase() + Kl.slice(1);
    vt(_f, "on" + Pf)
}
vt(Ca, "onAnimationEnd");
vt(ja, "onAnimationIteration");
vt(Ea, "onAnimationStart");
vt("dblclick", "onDoubleClick");
vt("focusin", "onFocus");
vt("focusout", "onBlur");
vt(Ta, "onTransitionEnd");
ln("onMouseEnter", ["mouseout", "mouseover"]);
ln("onMouseLeave", ["mouseout", "mouseover"]);
ln("onPointerEnter", ["pointerout", "pointerover"]);
ln("onPointerLeave", ["pointerout", "pointerover"]);
Dt("onChange", "change click focusin focusout input keydown keyup selectionchange".split(" "));
Dt("onSelect", "focusout contextmenu dragend focusin keydown keyup mousedown mouseup selectionchange".split(" "));
Dt("onBeforeInput", ["compositionend", "keypress", "textInput", "paste"]);
Dt("onCompositionEnd", "compositionend focusout keydown keypress keyup mousedown".split(" "));
Dt("onCompositionStart", "compositionstart focusout keydown keypress keyup mousedown".split(" "));
Dt("onCompositionUpdate", "compositionupdate focusout keydown keypress keyup mousedown".split(" "));
var Pn = "abort canplay canplaythrough durationchange emptied encrypted ended error loadeddata loadedmetadata loadstart pause play playing progress ratechange resize seeked seeking stalled suspend timeupdate volumechange waiting".split(" "),
    Nf = new Set("cancel close invalid load scroll toggle".split(" ").concat(Pn));

function Lu(e, t, n) {
    var r = e.type || "unknown-event";
    e.currentTarget = n, zd(r, t, void 0, e), e.currentTarget = null
}

function _a(e, t) {
    t = (t & 4) !== 0;
    for (var n = 0; n < e.length; n++) {
        var r = e[n],
            l = r.event;
        r = r.listeners;
        e: {
            var o = void 0;
            if (t)
                for (var i = r.length - 1; 0 <= i; i--) {
                    var u = r[i],
                        s = u.instance,
                        c = u.currentTarget;
                    if (u = u.listener, s !== o && l.isPropagationStopped()) break e;
                    Lu(l, u, c), o = s
                } else
                    for (i = 0; i < r.length; i++) {
                        if (u = r[i], s = u.instance, c = u.currentTarget, u = u.listener, s !== o && l.isPropagationStopped()) break e;
                        Lu(l, u, c), o = s
                    }
        }
    }
    if (Qr) throw e = Eo, Qr = !1, Eo = null, e
}

function $(e, t) {
    var n = t[Io];
    n === void 0 && (n = t[Io] = new Set);
    var r = e + "__bubble";
    n.has(r) || (Pa(t, e, 2, !1), n.add(r))
}

function Yl(e, t, n) {
    var r = 0;
    t && (r |= 4), Pa(n, e, r, t)
}
var vr = "_reactListening" + Math.random().toString(36).slice(2);

function Yn(e) {
    if (!e[vr]) {
        e[vr] = !0, Ds.forEach(function(n) {
            n !== "selectionchange" && (Nf.has(n) || Yl(n, !1, e), Yl(n, !0, e))
        });
        var t = e.nodeType === 9 ? e : e.ownerDocument;
        t === null || t[vr] || (t[vr] = !0, Yl("selectionchange", !1, t))
    }
}

function Pa(e, t, n, r) {
    switch (fa(t)) {
        case 1:
            var l = Hd;
            break;
        case 4:
            l = Vd;
            break;
        default:
            l = vi
    }
    n = l.bind(null, t, n, e), l = void 0, !jo || t !== "touchstart" && t !== "touchmove" && t !== "wheel" || (l = !0), r ? l !== void 0 ? e.addEventListener(t, n, {
        capture: !0,
        passive: l
    }) : e.addEventListener(t, n, !0) : l !== void 0 ? e.addEventListener(t, n, {
        passive: l
    }) : e.addEventListener(t, n, !1)
}

function bl(e, t, n, r, l) {
    var o = r;
    if (!(t & 1) && !(t & 2) && r !== null) e: for (;;) {
        if (r === null) return;
        var i = r.tag;
        if (i === 3 || i === 4) {
            var u = r.stateNode.containerInfo;
            if (u === l || u.nodeType === 8 && u.parentNode === l) break;
            if (i === 4)
                for (i = r.return; i !== null;) {
                    var s = i.tag;
                    if ((s === 3 || s === 4) && (s = i.stateNode.containerInfo, s === l || s.nodeType === 8 && s.parentNode === l)) return;
                    i = i.return
                }
            for (; u !== null;) {
                if (i = Tt(u), i === null) return;
                if (s = i.tag, s === 5 || s === 6) {
                    r = o = i;
                    continue e
                }
                u = u.parentNode
            }
        }
        r = r.return
    }
    Js(function() {
        var c = o,
            m = hi(n),
            h = [];
        e: {
            var g = za.get(e);
            if (g !== void 0) {
                var k = ki,
                    w = e;
                switch (e) {
                    case "keypress":
                        if (Ir(n) === 0) break e;
                    case "keydown":
                    case "keyup":
                        k = of;
                        break;
                    case "focusin":
                        w = "focus", k = Al;
                        break;
                    case "focusout":
                        w = "blur", k = Al;
                        break;
                    case "beforeblur":
                    case "afterblur":
                        k = Al;
                        break;
                    case "click":
                        if (n.button === 2) break e;
                    case "auxclick":
                    case "dblclick":
                    case "mousedown":
                    case "mousemove":
                    case "mouseup":
                    case "mouseout":
                    case "mouseover":
                    case "contextmenu":
                        k = xu;
                        break;
                    case "drag":
                    case "dragend":
                    case "dragenter":
                    case "dragexit":
                    case "dragleave":
                    case "dragover":
                    case "dragstart":
                    case "drop":
                        k = Yd;
                        break;
                    case "touchcancel":
                    case "touchend":
                    case "touchmove":
                    case "touchstart":
                        k = af;
                        break;
                    case Ca:
                    case ja:
                    case Ea:
                        k = Xd;
                        break;
                    case Ta:
                        k = df;
                        break;
                    case "scroll":
                        k = Qd;
                        break;
                    case "wheel":
                        k = pf;
                        break;
                    case "copy":
                    case "cut":
                    case "paste":
                        k = Jd;
                        break;
                    case "gotpointercapture":
                    case "lostpointercapture":
                    case "pointercancel":
                    case "pointerdown":
                    case "pointermove":
                    case "pointerout":
                    case "pointerover":
                    case "pointerup":
                        k = wu
                }
                var S = (t & 4) !== 0,
                    U = !S && e === "scroll",
                    f = S ? g !== null ? g + "Capture" : null : g;
                S = [];
                for (var d = c, p; d !== null;) {
                    p = d;
                    var v = p.stateNode;
                    if (p.tag === 5 && v !== null && (p = v, f !== null && (v = An(d, f), v != null && S.push(bn(d, v, p)))), U) break;
                    d = d.return
                }
                0 < S.length && (g = new k(g, w, null, n, m), h.push({
                    event: g,
                    listeners: S
                }))
            }
        }
        if (!(t & 7)) {
            e: {
                if (g = e === "mouseover" || e === "pointerover", k = e === "mouseout" || e === "pointerout", g && n !== So && (w = n.relatedTarget || n.fromElement) && (Tt(w) || w[Ze])) break e;
                if ((k || g) && (g = m.window === m ? m : (g = m.ownerDocument) ? g.defaultView || g.parentWindow : window, k ? (w = n.relatedTarget || n.toElement, k = c, w = w ? Tt(w) : null, w !== null && (U = Ot(w), w !== U || w.tag !== 5 && w.tag !== 6) && (w = null)) : (k = null, w = c), k !== w)) {
                    if (S = xu, v = "onMouseLeave", f = "onMouseEnter", d = "mouse", (e === "pointerout" || e === "pointerover") && (S = wu, v = "onPointerLeave", f = "onPointerEnter", d = "pointer"), U = k == null ? g : Qt(k), p = w == null ? g : Qt(w), g = new S(v, d + "leave", k, n, m), g.target = U, g.relatedTarget = p, v = null, Tt(m) === c && (S = new S(f, d + "enter", w, n, m), S.target = p, S.relatedTarget = U, v = S), U = v, k && w) t: {
                        for (S = k, f = w, d = 0, p = S; p; p = $t(p)) d++;
                        for (p = 0, v = f; v; v = $t(v)) p++;
                        for (; 0 < d - p;) S = $t(S),
                        d--;
                        for (; 0 < p - d;) f = $t(f),
                        p--;
                        for (; d--;) {
                            if (S === f || f !== null && S === f.alternate) break t;
                            S = $t(S), f = $t(f)
                        }
                        S = null
                    }
                    else S = null;
                    k !== null && Ru(h, g, k, S, !1), w !== null && U !== null && Ru(h, U, w, S, !0)
                }
            }
            e: {
                if (g = c ? Qt(c) : window, k = g.nodeName && g.nodeName.toLowerCase(), k === "select" || k === "input" && g.type === "file") var j = kf;
                else if (ju(g))
                    if (va) j = jf;
                    else {
                        j = Sf;
                        var z = wf
                    }
                else(k = g.nodeName) && k.toLowerCase() === "input" && (g.type === "checkbox" || g.type === "radio") && (j = Cf);
                if (j && (j = j(e, c))) {
                    ya(h, j, n, m);
                    break e
                }
                z && z(e, g, c),
                e === "focusout" && (z = g._wrapperState) && z.controlled && g.type === "number" && yo(g, "number", g.value)
            }
            switch (z = c ? Qt(c) : window, e) {
                case "focusin":
                    (ju(z) || z.contentEditable === "true") && (Ht = z, Po = c, Mn = null);
                    break;
                case "focusout":
                    Mn = Po = Ht = null;
                    break;
                case "mousedown":
                    No = !0;
                    break;
                case "contextmenu":
                case "mouseup":
                case "dragend":
                    No = !1, Pu(h, n, m);
                    break;
                case "selectionchange":
                    if (zf) break;
                case "keydown":
                case "keyup":
                    Pu(h, n, m)
            }
            var _;
            if (Si) e: {
                switch (e) {
                    case "compositionstart":
                        var P = "onCompositionStart";
                        break e;
                    case "compositionend":
                        P = "onCompositionEnd";
                        break e;
                    case "compositionupdate":
                        P = "onCompositionUpdate";
                        break e
                }
                P = void 0
            }
            else Wt ? ga(e, n) && (P = "onCompositionEnd") : e === "keydown" && n.keyCode === 229 && (P = "onCompositionStart");P && (ha && n.locale !== "ko" && (Wt || P !== "onCompositionStart" ? P === "onCompositionEnd" && Wt && (_ = pa()) : (it = m, xi = "value" in it ? it.value : it.textContent, Wt = !0)), z = Xr(c, P), 0 < z.length && (P = new ku(P, e, null, n, m), h.push({
                event: P,
                listeners: z
            }), _ ? P.data = _ : (_ = ma(n), _ !== null && (P.data = _)))),
            (_ = gf ? mf(e, n) : yf(e, n)) && (c = Xr(c, "onBeforeInput"), 0 < c.length && (m = new ku("onBeforeInput", "beforeinput", null, n, m), h.push({
                event: m,
                listeners: c
            }), m.data = _))
        }
        _a(h, t)
    })
}

function bn(e, t, n) {
    return {
        instance: e,
        listener: t,
        currentTarget: n
    }
}

function Xr(e, t) {
    for (var n = t + "Capture", r = []; e !== null;) {
        var l = e,
            o = l.stateNode;
        l.tag === 5 && o !== null && (l = o, o = An(e, n), o != null && r.unshift(bn(e, o, l)), o = An(e, t), o != null && r.push(bn(e, o, l))), e = e.return
    }
    return r
}

function $t(e) {
    if (e === null) return null;
    do e = e.return; while (e && e.tag !== 5);
    return e || null
}

function Ru(e, t, n, r, l) {
    for (var o = t._reactName, i = []; n !== null && n !== r;) {
        var u = n,
            s = u.alternate,
            c = u.stateNode;
        if (s !== null && s === r) break;
        u.tag === 5 && c !== null && (u = c, l ? (s = An(n, o), s != null && i.unshift(bn(n, s, u))) : l || (s = An(n, o), s != null && i.push(bn(n, s, u)))), n = n.return
    }
    i.length !== 0 && e.push({
        event: t,
        listeners: i
    })
}
var Lf = /\r\n?/g,
    Rf = /\u0000|\uFFFD/g;

function Fu(e) {
    return (typeof e == "string" ? e : "" + e).replace(Lf, `
`).replace(Rf, "")
}

function xr(e, t, n) {
    if (t = Fu(t), Fu(e) !== t && n) throw Error(x(425))
}

function Zr() {}
var Lo = null,
    Ro = null;

function Fo(e, t) {
    return e === "textarea" || e === "noscript" || typeof t.children == "string" || typeof t.children == "number" || typeof t.dangerouslySetInnerHTML == "object" && t.dangerouslySetInnerHTML !== null && t.dangerouslySetInnerHTML.__html != null
}
var Mo = typeof setTimeout == "function" ? setTimeout : void 0,
    Ff = typeof clearTimeout == "function" ? clearTimeout : void 0,
    Mu = typeof Promise == "function" ? Promise : void 0,
    Mf = typeof queueMicrotask == "function" ? queueMicrotask : typeof Mu < "u" ? function(e) {
        return Mu.resolve(null).then(e).catch(If)
    } : Mo;

function If(e) {
    setTimeout(function() {
        throw e
    })
}

function Gl(e, t) {
    var n = t,
        r = 0;
    do {
        var l = n.nextSibling;
        if (e.removeChild(n), l && l.nodeType === 8)
            if (n = l.data, n === "/$") {
                if (r === 0) {
                    e.removeChild(l), Vn(t);
                    return
                }
                r--
            } else n !== "$" && n !== "$?" && n !== "$!" || r++;
        n = l
    } while (n);
    Vn(t)
}

function dt(e) {
    for (; e != null; e = e.nextSibling) {
        var t = e.nodeType;
        if (t === 1 || t === 3) break;
        if (t === 8) {
            if (t = e.data, t === "$" || t === "$!" || t === "$?") break;
            if (t === "/$") return null
        }
    }
    return e
}

function Iu(e) {
    e = e.previousSibling;
    for (var t = 0; e;) {
        if (e.nodeType === 8) {
            var n = e.data;
            if (n === "$" || n === "$!" || n === "$?") {
                if (t === 0) return e;
                t--
            } else n === "/$" && t++
        }
        e = e.previousSibling
    }
    return null
}
var hn = Math.random().toString(36).slice(2),
    Ae = "__reactFiber$" + hn,
    Gn = "__reactProps$" + hn,
    Ze = "__reactContainer$" + hn,
    Io = "__reactEvents$" + hn,
    Df = "__reactListeners$" + hn,
    Of = "__reactHandles$" + hn;

function Tt(e) {
    var t = e[Ae];
    if (t) return t;
    for (var n = e.parentNode; n;) {
        if (t = n[Ze] || n[Ae]) {
            if (n = t.alternate, t.child !== null || n !== null && n.child !== null)
                for (e = Iu(e); e !== null;) {
                    if (n = e[Ae]) return n;
                    e = Iu(e)
                }
            return t
        }
        e = n, n = e.parentNode
    }
    return null
}

function or(e) {
    return e = e[Ae] || e[Ze], !e || e.tag !== 5 && e.tag !== 6 && e.tag !== 13 && e.tag !== 3 ? null : e
}

function Qt(e) {
    if (e.tag === 5 || e.tag === 6) return e.stateNode;
    throw Error(x(33))
}

function xl(e) {
    return e[Gn] || null
}
var Do = [],
    Kt = -1;

function xt(e) {
    return {
        current: e
    }
}

function B(e) {
    0 > Kt || (e.current = Do[Kt], Do[Kt] = null, Kt--)
}

function O(e, t) {
    Kt++, Do[Kt] = e.current, e.current = t
}
var yt = {},
    se = xt(yt),
    ge = xt(!1),
    Lt = yt;

function on(e, t) {
    var n = e.type.contextTypes;
    if (!n) return yt;
    var r = e.stateNode;
    if (r && r.__reactInternalMemoizedUnmaskedChildContext === t) return r.__reactInternalMemoizedMaskedChildContext;
    var l = {},
        o;
    for (o in n) l[o] = t[o];
    return r && (e = e.stateNode, e.__reactInternalMemoizedUnmaskedChildContext = t, e.__reactInternalMemoizedMaskedChildContext = l), l
}

function me(e) {
    return e = e.childContextTypes, e != null
}

function Jr() {
    B(ge), B(se)
}

function Du(e, t, n) {
    if (se.current !== yt) throw Error(x(168));
    O(se, t), O(ge, n)
}

function Na(e, t, n) {
    var r = e.stateNode;
    if (t = t.childContextTypes, typeof r.getChildContext != "function") return n;
    r = r.getChildContext();
    for (var l in r)
        if (!(l in t)) throw Error(x(108, kd(e) || "Unknown", l));
    return V({}, n, r)
}

function qr(e) {
    return e = (e = e.stateNode) && e.__reactInternalMemoizedMergedChildContext || yt, Lt = se.current, O(se, e), O(ge, ge.current), !0
}

function Ou(e, t, n) {
    var r = e.stateNode;
    if (!r) throw Error(x(169));
    n ? (e = Na(e, t, Lt), r.__reactInternalMemoizedMergedChildContext = e, B(ge), B(se), O(se, e)) : B(ge), O(ge, n)
}
var Ke = null,
    kl = !1,
    Xl = !1;

function La(e) {
    Ke === null ? Ke = [e] : Ke.push(e)
}

function $f(e) {
    kl = !0, La(e)
}

function kt() {
    if (!Xl && Ke !== null) {
        Xl = !0;
        var e = 0,
            t = D;
        try {
            var n = Ke;
            for (D = 1; e < n.length; e++) {
                var r = n[e];
                do r = r(!0); while (r !== null)
            }
            Ke = null, kl = !1
        } catch (l) {
            throw Ke !== null && (Ke = Ke.slice(e + 1)), na(gi, kt), l
        } finally {
            D = t, Xl = !1
        }
    }
    return null
}
var Yt = [],
    bt = 0,
    el = null,
    tl = 0,
    je = [],
    Ee = 0,
    Rt = null,
    Ye = 1,
    be = "";

function Ct(e, t) {
    Yt[bt++] = tl, Yt[bt++] = el, el = e, tl = t
}

function Ra(e, t, n) {
    je[Ee++] = Ye, je[Ee++] = be, je[Ee++] = Rt, Rt = e;
    var r = Ye;
    e = be;
    var l = 32 - Ie(r) - 1;
    r &= ~(1 << l), n += 1;
    var o = 32 - Ie(t) + l;
    if (30 < o) {
        var i = l - l % 5;
        o = (r & (1 << i) - 1).toString(32), r >>= i, l -= i, Ye = 1 << 32 - Ie(t) + l | n << l | r, be = o + e
    } else Ye = 1 << o | n << l | r, be = e
}

function ji(e) {
    e.return !== null && (Ct(e, 1), Ra(e, 1, 0))
}

function Ei(e) {
    for (; e === el;) el = Yt[--bt], Yt[bt] = null, tl = Yt[--bt], Yt[bt] = null;
    for (; e === Rt;) Rt = je[--Ee], je[Ee] = null, be = je[--Ee], je[Ee] = null, Ye = je[--Ee], je[Ee] = null
}
var ke = null,
    xe = null,
    A = !1,
    Me = null;

function Fa(e, t) {
    var n = Te(5, null, null, 0);
    n.elementType = "DELETED", n.stateNode = t, n.return = e, t = e.deletions, t === null ? (e.deletions = [n], e.flags |= 16) : t.push(n)
}

function $u(e, t) {
    switch (e.tag) {
        case 5:
            var n = e.type;
            return t = t.nodeType !== 1 || n.toLowerCase() !== t.nodeName.toLowerCase() ? null : t, t !== null ? (e.stateNode = t, ke = e, xe = dt(t.firstChild), !0) : !1;
        case 6:
            return t = e.pendingProps === "" || t.nodeType !== 3 ? null : t, t !== null ? (e.stateNode = t, ke = e, xe = null, !0) : !1;
        case 13:
            return t = t.nodeType !== 8 ? null : t, t !== null ? (n = Rt !== null ? {
                id: Ye,
                overflow: be
            } : null, e.memoizedState = {
                dehydrated: t,
                treeContext: n,
                retryLane: 1073741824
            }, n = Te(18, null, null, 0), n.stateNode = t, n.return = e, e.child = n, ke = e, xe = null, !0) : !1;
        default:
            return !1
    }
}

function Oo(e) {
    return (e.mode & 1) !== 0 && (e.flags & 128) === 0
}

function $o(e) {
    if (A) {
        var t = xe;
        if (t) {
            var n = t;
            if (!$u(e, t)) {
                if (Oo(e)) throw Error(x(418));
                t = dt(n.nextSibling);
                var r = ke;
                t && $u(e, t) ? Fa(r, n) : (e.flags = e.flags & -4097 | 2, A = !1, ke = e)
            }
        } else {
            if (Oo(e)) throw Error(x(418));
            e.flags = e.flags & -4097 | 2, A = !1, ke = e
        }
    }
}

function Bu(e) {
    for (e = e.return; e !== null && e.tag !== 5 && e.tag !== 3 && e.tag !== 13;) e = e.return;
    ke = e
}

function kr(e) {
    if (e !== ke) return !1;
    if (!A) return Bu(e), A = !0, !1;
    var t;
    if ((t = e.tag !== 3) && !(t = e.tag !== 5) && (t = e.type, t = t !== "head" && t !== "body" && !Fo(e.type, e.memoizedProps)), t && (t = xe)) {
        if (Oo(e)) throw Ma(), Error(x(418));
        for (; t;) Fa(e, t), t = dt(t.nextSibling)
    }
    if (Bu(e), e.tag === 13) {
        if (e = e.memoizedState, e = e !== null ? e.dehydrated : null, !e) throw Error(x(317));
        e: {
            for (e = e.nextSibling, t = 0; e;) {
                if (e.nodeType === 8) {
                    var n = e.data;
                    if (n === "/$") {
                        if (t === 0) {
                            xe = dt(e.nextSibling);
                            break e
                        }
                        t--
                    } else n !== "$" && n !== "$!" && n !== "$?" || t++
                }
                e = e.nextSibling
            }
            xe = null
        }
    } else xe = ke ? dt(e.stateNode.nextSibling) : null;
    return !0
}

function Ma() {
    for (var e = xe; e;) e = dt(e.nextSibling)
}

function un() {
    xe = ke = null, A = !1
}

function Ti(e) {
    Me === null ? Me = [e] : Me.push(e)
}
var Bf = et.ReactCurrentBatchConfig;

function Sn(e, t, n) {
    if (e = n.ref, e !== null && typeof e != "function" && typeof e != "object") {
        if (n._owner) {
            if (n = n._owner, n) {
                if (n.tag !== 1) throw Error(x(309));
                var r = n.stateNode
            }
            if (!r) throw Error(x(147, e));
            var l = r,
                o = "" + e;
            return t !== null && t.ref !== null && typeof t.ref == "function" && t.ref._stringRef === o ? t.ref : (t = function(i) {
                var u = l.refs;
                i === null ? delete u[o] : u[o] = i
            }, t._stringRef = o, t)
        }
        if (typeof e != "string") throw Error(x(284));
        if (!n._owner) throw Error(x(290, e))
    }
    return e
}

function wr(e, t) {
    throw e = Object.prototype.toString.call(t), Error(x(31, e === "[object Object]" ? "object with keys {" + Object.keys(t).join(", ") + "}" : e))
}

function Uu(e) {
    var t = e._init;
    return t(e._payload)
}

function Ia(e) {
    function t(f, d) {
        if (e) {
            var p = f.deletions;
            p === null ? (f.deletions = [d], f.flags |= 16) : p.push(d)
        }
    }

    function n(f, d) {
        if (!e) return null;
        for (; d !== null;) t(f, d), d = d.sibling;
        return null
    }

    function r(f, d) {
        for (f = new Map; d !== null;) d.key !== null ? f.set(d.key, d) : f.set(d.index, d), d = d.sibling;
        return f
    }

    function l(f, d) {
        return f = gt(f, d), f.index = 0, f.sibling = null, f
    }

    function o(f, d, p) {
        return f.index = p, e ? (p = f.alternate, p !== null ? (p = p.index, p < d ? (f.flags |= 2, d) : p) : (f.flags |= 2, d)) : (f.flags |= 1048576, d)
    }

    function i(f) {
        return e && f.alternate === null && (f.flags |= 2), f
    }

    function u(f, d, p, v) {
        return d === null || d.tag !== 6 ? (d = ro(p, f.mode, v), d.return = f, d) : (d = l(d, p), d.return = f, d)
    }

    function s(f, d, p, v) {
        var j = p.type;
        return j === At ? m(f, d, p.props.children, v, p.key) : d !== null && (d.elementType === j || typeof j == "object" && j !== null && j.$$typeof === nt && Uu(j) === d.type) ? (v = l(d, p.props), v.ref = Sn(f, d, p), v.return = f, v) : (v = Wr(p.type, p.key, p.props, null, f.mode, v), v.ref = Sn(f, d, p), v.return = f, v)
    }

    function c(f, d, p, v) {
        return d === null || d.tag !== 4 || d.stateNode.containerInfo !== p.containerInfo || d.stateNode.implementation !== p.implementation ? (d = lo(p, f.mode, v), d.return = f, d) : (d = l(d, p.children || []), d.return = f, d)
    }

    function m(f, d, p, v, j) {
        return d === null || d.tag !== 7 ? (d = Nt(p, f.mode, v, j), d.return = f, d) : (d = l(d, p), d.return = f, d)
    }

    function h(f, d, p) {
        if (typeof d == "string" && d !== "" || typeof d == "number") return d = ro("" + d, f.mode, p), d.return = f, d;
        if (typeof d == "object" && d !== null) {
            switch (d.$$typeof) {
                case cr:
                    return p = Wr(d.type, d.key, d.props, null, f.mode, p), p.ref = Sn(f, null, d), p.return = f, p;
                case Ut:
                    return d = lo(d, f.mode, p), d.return = f, d;
                case nt:
                    var v = d._init;
                    return h(f, v(d._payload), p)
            }
            if (zn(d) || yn(d)) return d = Nt(d, f.mode, p, null), d.return = f, d;
            wr(f, d)
        }
        return null
    }

    function g(f, d, p, v) {
        var j = d !== null ? d.key : null;
        if (typeof p == "string" && p !== "" || typeof p == "number") return j !== null ? null : u(f, d, "" + p, v);
        if (typeof p == "object" && p !== null) {
            switch (p.$$typeof) {
                case cr:
                    return p.key === j ? s(f, d, p, v) : null;
                case Ut:
                    return p.key === j ? c(f, d, p, v) : null;
                case nt:
                    return j = p._init, g(f, d, j(p._payload), v)
            }
            if (zn(p) || yn(p)) return j !== null ? null : m(f, d, p, v, null);
            wr(f, p)
        }
        return null
    }

    function k(f, d, p, v, j) {
        if (typeof v == "string" && v !== "" || typeof v == "number") return f = f.get(p) || null, u(d, f, "" + v, j);
        if (typeof v == "object" && v !== null) {
            switch (v.$$typeof) {
                case cr:
                    return f = f.get(v.key === null ? p : v.key) || null, s(d, f, v, j);
                case Ut:
                    return f = f.get(v.key === null ? p : v.key) || null, c(d, f, v, j);
                case nt:
                    var z = v._init;
                    return k(f, d, p, z(v._payload), j)
            }
            if (zn(v) || yn(v)) return f = f.get(p) || null, m(d, f, v, j, null);
            wr(d, v)
        }
        return null
    }

    function w(f, d, p, v) {
        for (var j = null, z = null, _ = d, P = d = 0, K = null; _ !== null && P < p.length; P++) {
            _.index > P ? (K = _, _ = null) : K = _.sibling;
            var F = g(f, _, p[P], v);
            if (F === null) {
                _ === null && (_ = K);
                break
            }
            e && _ && F.alternate === null && t(f, _), d = o(F, d, P), z === null ? j = F : z.sibling = F, z = F, _ = K
        }
        if (P === p.length) return n(f, _), A && Ct(f, P), j;
        if (_ === null) {
            for (; P < p.length; P++) _ = h(f, p[P], v), _ !== null && (d = o(_, d, P), z === null ? j = _ : z.sibling = _, z = _);
            return A && Ct(f, P), j
        }
        for (_ = r(f, _); P < p.length; P++) K = k(_, f, P, p[P], v), K !== null && (e && K.alternate !== null && _.delete(K.key === null ? P : K.key), d = o(K, d, P), z === null ? j = K : z.sibling = K, z = K);
        return e && _.forEach(function(Ne) {
            return t(f, Ne)
        }), A && Ct(f, P), j
    }

    function S(f, d, p, v) {
        var j = yn(p);
        if (typeof j != "function") throw Error(x(150));
        if (p = j.call(p), p == null) throw Error(x(151));
        for (var z = j = null, _ = d, P = d = 0, K = null, F = p.next(); _ !== null && !F.done; P++, F = p.next()) {
            _.index > P ? (K = _, _ = null) : K = _.sibling;
            var Ne = g(f, _, F.value, v);
            if (Ne === null) {
                _ === null && (_ = K);
                break
            }
            e && _ && Ne.alternate === null && t(f, _), d = o(Ne, d, P), z === null ? j = Ne : z.sibling = Ne, z = Ne, _ = K
        }
        if (F.done) return n(f, _), A && Ct(f, P), j;
        if (_ === null) {
            for (; !F.done; P++, F = p.next()) F = h(f, F.value, v), F !== null && (d = o(F, d, P), z === null ? j = F : z.sibling = F, z = F);
            return A && Ct(f, P), j
        }
        for (_ = r(f, _); !F.done; P++, F = p.next()) F = k(_, f, P, F.value, v), F !== null && (e && F.alternate !== null && _.delete(F.key === null ? P : F.key), d = o(F, d, P), z === null ? j = F : z.sibling = F, z = F);
        return e && _.forEach(function(gn) {
            return t(f, gn)
        }), A && Ct(f, P), j
    }

    function U(f, d, p, v) {
        if (typeof p == "object" && p !== null && p.type === At && p.key === null && (p = p.props.children), typeof p == "object" && p !== null) {
            switch (p.$$typeof) {
                case cr:
                    e: {
                        for (var j = p.key, z = d; z !== null;) {
                            if (z.key === j) {
                                if (j = p.type, j === At) {
                                    if (z.tag === 7) {
                                        n(f, z.sibling), d = l(z, p.props.children), d.return = f, f = d;
                                        break e
                                    }
                                } else if (z.elementType === j || typeof j == "object" && j !== null && j.$$typeof === nt && Uu(j) === z.type) {
                                    n(f, z.sibling), d = l(z, p.props), d.ref = Sn(f, z, p), d.return = f, f = d;
                                    break e
                                }
                                n(f, z);
                                break
                            } else t(f, z);
                            z = z.sibling
                        }
                        p.type === At ? (d = Nt(p.props.children, f.mode, v, p.key), d.return = f, f = d) : (v = Wr(p.type, p.key, p.props, null, f.mode, v), v.ref = Sn(f, d, p), v.return = f, f = v)
                    }
                    return i(f);
                case Ut:
                    e: {
                        for (z = p.key; d !== null;) {
                            if (d.key === z)
                                if (d.tag === 4 && d.stateNode.containerInfo === p.containerInfo && d.stateNode.implementation === p.implementation) {
                                    n(f, d.sibling), d = l(d, p.children || []), d.return = f, f = d;
                                    break e
                                } else {
                                    n(f, d);
                                    break
                                }
                            else t(f, d);
                            d = d.sibling
                        }
                        d = lo(p, f.mode, v),
                        d.return = f,
                        f = d
                    }
                    return i(f);
                case nt:
                    return z = p._init, U(f, d, z(p._payload), v)
            }
            if (zn(p)) return w(f, d, p, v);
            if (yn(p)) return S(f, d, p, v);
            wr(f, p)
        }
        return typeof p == "string" && p !== "" || typeof p == "number" ? (p = "" + p, d !== null && d.tag === 6 ? (n(f, d.sibling), d = l(d, p), d.return = f, f = d) : (n(f, d), d = ro(p, f.mode, v), d.return = f, f = d), i(f)) : n(f, d)
    }
    return U
}
var sn = Ia(!0),
    Da = Ia(!1),
    nl = xt(null),
    rl = null,
    Gt = null,
    zi = null;

function _i() {
    zi = Gt = rl = null
}

function Pi(e) {
    var t = nl.current;
    B(nl), e._currentValue = t
}

function Bo(e, t, n) {
    for (; e !== null;) {
        var r = e.alternate;
        if ((e.childLanes & t) !== t ? (e.childLanes |= t, r !== null && (r.childLanes |= t)) : r !== null && (r.childLanes & t) !== t && (r.childLanes |= t), e === n) break;
        e = e.return
    }
}

function nn(e, t) {
    rl = e, zi = Gt = null, e = e.dependencies, e !== null && e.firstContext !== null && (e.lanes & t && (he = !0), e.firstContext = null)
}

function _e(e) {
    var t = e._currentValue;
    if (zi !== e)
        if (e = {
                context: e,
                memoizedValue: t,
                next: null
            }, Gt === null) {
            if (rl === null) throw Error(x(308));
            Gt = e, rl.dependencies = {
                lanes: 0,
                firstContext: e
            }
        } else Gt = Gt.next = e;
    return t
}
var zt = null;

function Ni(e) {
    zt === null ? zt = [e] : zt.push(e)
}

function Oa(e, t, n, r) {
    var l = t.interleaved;
    return l === null ? (n.next = n, Ni(t)) : (n.next = l.next, l.next = n), t.interleaved = n, Je(e, r)
}

function Je(e, t) {
    e.lanes |= t;
    var n = e.alternate;
    for (n !== null && (n.lanes |= t), n = e, e = e.return; e !== null;) e.childLanes |= t, n = e.alternate, n !== null && (n.childLanes |= t), n = e, e = e.return;
    return n.tag === 3 ? n.stateNode : null
}
var rt = !1;

function Li(e) {
    e.updateQueue = {
        baseState: e.memoizedState,
        firstBaseUpdate: null,
        lastBaseUpdate: null,
        shared: {
            pending: null,
            interleaved: null,
            lanes: 0
        },
        effects: null
    }
}

function $a(e, t) {
    e = e.updateQueue, t.updateQueue === e && (t.updateQueue = {
        baseState: e.baseState,
        firstBaseUpdate: e.firstBaseUpdate,
        lastBaseUpdate: e.lastBaseUpdate,
        shared: e.shared,
        effects: e.effects
    })
}

function Ge(e, t) {
    return {
        eventTime: e,
        lane: t,
        tag: 0,
        payload: null,
        callback: null,
        next: null
    }
}

function ft(e, t, n) {
    var r = e.updateQueue;
    if (r === null) return null;
    if (r = r.shared, I & 2) {
        var l = r.pending;
        return l === null ? t.next = t : (t.next = l.next, l.next = t), r.pending = t, Je(e, n)
    }
    return l = r.interleaved, l === null ? (t.next = t, Ni(r)) : (t.next = l.next, l.next = t), r.interleaved = t, Je(e, n)
}

function Dr(e, t, n) {
    if (t = t.updateQueue, t !== null && (t = t.shared, (n & 4194240) !== 0)) {
        var r = t.lanes;
        r &= e.pendingLanes, n |= r, t.lanes = n, mi(e, n)
    }
}

function Au(e, t) {
    var n = e.updateQueue,
        r = e.alternate;
    if (r !== null && (r = r.updateQueue, n === r)) {
        var l = null,
            o = null;
        if (n = n.firstBaseUpdate, n !== null) {
            do {
                var i = {
                    eventTime: n.eventTime,
                    lane: n.lane,
                    tag: n.tag,
                    payload: n.payload,
                    callback: n.callback,
                    next: null
                };
                o === null ? l = o = i : o = o.next = i, n = n.next
            } while (n !== null);
            o === null ? l = o = t : o = o.next = t
        } else l = o = t;
        n = {
            baseState: r.baseState,
            firstBaseUpdate: l,
            lastBaseUpdate: o,
            shared: r.shared,
            effects: r.effects
        }, e.updateQueue = n;
        return
    }
    e = n.lastBaseUpdate, e === null ? n.firstBaseUpdate = t : e.next = t, n.lastBaseUpdate = t
}

function ll(e, t, n, r) {
    var l = e.updateQueue;
    rt = !1;
    var o = l.firstBaseUpdate,
        i = l.lastBaseUpdate,
        u = l.shared.pending;
    if (u !== null) {
        l.shared.pending = null;
        var s = u,
            c = s.next;
        s.next = null, i === null ? o = c : i.next = c, i = s;
        var m = e.alternate;
        m !== null && (m = m.updateQueue, u = m.lastBaseUpdate, u !== i && (u === null ? m.firstBaseUpdate = c : u.next = c, m.lastBaseUpdate = s))
    }
    if (o !== null) {
        var h = l.baseState;
        i = 0, m = c = s = null, u = o;
        do {
            var g = u.lane,
                k = u.eventTime;
            if ((r & g) === g) {
                m !== null && (m = m.next = {
                    eventTime: k,
                    lane: 0,
                    tag: u.tag,
                    payload: u.payload,
                    callback: u.callback,
                    next: null
                });
                e: {
                    var w = e,
                        S = u;
                    switch (g = t, k = n, S.tag) {
                        case 1:
                            if (w = S.payload, typeof w == "function") {
                                h = w.call(k, h, g);
                                break e
                            }
                            h = w;
                            break e;
                        case 3:
                            w.flags = w.flags & -65537 | 128;
                        case 0:
                            if (w = S.payload, g = typeof w == "function" ? w.call(k, h, g) : w, g == null) break e;
                            h = V({}, h, g);
                            break e;
                        case 2:
                            rt = !0
                    }
                }
                u.callback !== null && u.lane !== 0 && (e.flags |= 64, g = l.effects, g === null ? l.effects = [u] : g.push(u))
            } else k = {
                eventTime: k,
                lane: g,
                tag: u.tag,
                payload: u.payload,
                callback: u.callback,
                next: null
            }, m === null ? (c = m = k, s = h) : m = m.next = k, i |= g;
            if (u = u.next, u === null) {
                if (u = l.shared.pending, u === null) break;
                g = u, u = g.next, g.next = null, l.lastBaseUpdate = g, l.shared.pending = null
            }
        } while (!0);
        if (m === null && (s = h), l.baseState = s, l.firstBaseUpdate = c, l.lastBaseUpdate = m, t = l.shared.interleaved, t !== null) {
            l = t;
            do i |= l.lane, l = l.next; while (l !== t)
        } else o === null && (l.shared.lanes = 0);
        Mt |= i, e.lanes = i, e.memoizedState = h
    }
}

function Wu(e, t, n) {
    if (e = t.effects, t.effects = null, e !== null)
        for (t = 0; t < e.length; t++) {
            var r = e[t],
                l = r.callback;
            if (l !== null) {
                if (r.callback = null, r = n, typeof l != "function") throw Error(x(191, l));
                l.call(r)
            }
        }
}
var ir = {},
    He = xt(ir),
    Xn = xt(ir),
    Zn = xt(ir);

function _t(e) {
    if (e === ir) throw Error(x(174));
    return e
}

function Ri(e, t) {
    switch (O(Zn, t), O(Xn, e), O(He, ir), e = t.nodeType, e) {
        case 9:
        case 11:
            t = (t = t.documentElement) ? t.namespaceURI : xo(null, "");
            break;
        default:
            e = e === 8 ? t.parentNode : t, t = e.namespaceURI || null, e = e.tagName, t = xo(t, e)
    }
    B(He), O(He, t)
}

function an() {
    B(He), B(Xn), B(Zn)
}

function Ba(e) {
    _t(Zn.current);
    var t = _t(He.current),
        n = xo(t, e.type);
    t !== n && (O(Xn, e), O(He, n))
}

function Fi(e) {
    Xn.current === e && (B(He), B(Xn))
}
var W = xt(0);

function ol(e) {
    for (var t = e; t !== null;) {
        if (t.tag === 13) {
            var n = t.memoizedState;
            if (n !== null && (n = n.dehydrated, n === null || n.data === "$?" || n.data === "$!")) return t
        } else if (t.tag === 19 && t.memoizedProps.revealOrder !== void 0) {
            if (t.flags & 128) return t
        } else if (t.child !== null) {
            t.child.return = t, t = t.child;
            continue
        }
        if (t === e) break;
        for (; t.sibling === null;) {
            if (t.return === null || t.return === e) return null;
            t = t.return
        }
        t.sibling.return = t.return, t = t.sibling
    }
    return null
}
var Zl = [];

function Mi() {
    for (var e = 0; e < Zl.length; e++) Zl[e]._workInProgressVersionPrimary = null;
    Zl.length = 0
}
var Or = et.ReactCurrentDispatcher,
    Jl = et.ReactCurrentBatchConfig,
    Ft = 0,
    H = null,
    X = null,
    ee = null,
    il = !1,
    In = !1,
    Jn = 0,
    Uf = 0;

function oe() {
    throw Error(x(321))
}

function Ii(e, t) {
    if (t === null) return !1;
    for (var n = 0; n < t.length && n < e.length; n++)
        if (!Oe(e[n], t[n])) return !1;
    return !0
}

function Di(e, t, n, r, l, o) {
    if (Ft = o, H = t, t.memoizedState = null, t.updateQueue = null, t.lanes = 0, Or.current = e === null || e.memoizedState === null ? Vf : Qf, e = n(r, l), In) {
        o = 0;
        do {
            if (In = !1, Jn = 0, 25 <= o) throw Error(x(301));
            o += 1, ee = X = null, t.updateQueue = null, Or.current = Kf, e = n(r, l)
        } while (In)
    }
    if (Or.current = ul, t = X !== null && X.next !== null, Ft = 0, ee = X = H = null, il = !1, t) throw Error(x(300));
    return e
}

function Oi() {
    var e = Jn !== 0;
    return Jn = 0, e
}

function Ue() {
    var e = {
        memoizedState: null,
        baseState: null,
        baseQueue: null,
        queue: null,
        next: null
    };
    return ee === null ? H.memoizedState = ee = e : ee = ee.next = e, ee
}

function Pe() {
    if (X === null) {
        var e = H.alternate;
        e = e !== null ? e.memoizedState : null
    } else e = X.next;
    var t = ee === null ? H.memoizedState : ee.next;
    if (t !== null) ee = t, X = e;
    else {
        if (e === null) throw Error(x(310));
        X = e, e = {
            memoizedState: X.memoizedState,
            baseState: X.baseState,
            baseQueue: X.baseQueue,
            queue: X.queue,
            next: null
        }, ee === null ? H.memoizedState = ee = e : ee = ee.next = e
    }
    return ee
}

function qn(e, t) {
    return typeof t == "function" ? t(e) : t
}

function ql(e) {
    var t = Pe(),
        n = t.queue;
    if (n === null) throw Error(x(311));
    n.lastRenderedReducer = e;
    var r = X,
        l = r.baseQueue,
        o = n.pending;
    if (o !== null) {
        if (l !== null) {
            var i = l.next;
            l.next = o.next, o.next = i
        }
        r.baseQueue = l = o, n.pending = null
    }
    if (l !== null) {
        o = l.next, r = r.baseState;
        var u = i = null,
            s = null,
            c = o;
        do {
            var m = c.lane;
            if ((Ft & m) === m) s !== null && (s = s.next = {
                lane: 0,
                action: c.action,
                hasEagerState: c.hasEagerState,
                eagerState: c.eagerState,
                next: null
            }), r = c.hasEagerState ? c.eagerState : e(r, c.action);
            else {
                var h = {
                    lane: m,
                    action: c.action,
                    hasEagerState: c.hasEagerState,
                    eagerState: c.eagerState,
                    next: null
                };
                s === null ? (u = s = h, i = r) : s = s.next = h, H.lanes |= m, Mt |= m
            }
            c = c.next
        } while (c !== null && c !== o);
        s === null ? i = r : s.next = u, Oe(r, t.memoizedState) || (he = !0), t.memoizedState = r, t.baseState = i, t.baseQueue = s, n.lastRenderedState = r
    }
    if (e = n.interleaved, e !== null) {
        l = e;
        do o = l.lane, H.lanes |= o, Mt |= o, l = l.next; while (l !== e)
    } else l === null && (n.lanes = 0);
    return [t.memoizedState, n.dispatch]
}

function eo(e) {
    var t = Pe(),
        n = t.queue;
    if (n === null) throw Error(x(311));
    n.lastRenderedReducer = e;
    var r = n.dispatch,
        l = n.pending,
        o = t.memoizedState;
    if (l !== null) {
        n.pending = null;
        var i = l = l.next;
        do o = e(o, i.action), i = i.next; while (i !== l);
        Oe(o, t.memoizedState) || (he = !0), t.memoizedState = o, t.baseQueue === null && (t.baseState = o), n.lastRenderedState = o
    }
    return [o, r]
}

function Ua() {}

function Aa(e, t) {
    var n = H,
        r = Pe(),
        l = t(),
        o = !Oe(r.memoizedState, l);
    if (o && (r.memoizedState = l, he = !0), r = r.queue, $i(Va.bind(null, n, r, e), [e]), r.getSnapshot !== t || o || ee !== null && ee.memoizedState.tag & 1) {
        if (n.flags |= 2048, er(9, Ha.bind(null, n, r, l, t), void 0, null), te === null) throw Error(x(349));
        Ft & 30 || Wa(n, t, l)
    }
    return l
}

function Wa(e, t, n) {
    e.flags |= 16384, e = {
        getSnapshot: t,
        value: n
    }, t = H.updateQueue, t === null ? (t = {
        lastEffect: null,
        stores: null
    }, H.updateQueue = t, t.stores = [e]) : (n = t.stores, n === null ? t.stores = [e] : n.push(e))
}

function Ha(e, t, n, r) {
    t.value = n, t.getSnapshot = r, Qa(t) && Ka(e)
}

function Va(e, t, n) {
    return n(function() {
        Qa(t) && Ka(e)
    })
}

function Qa(e) {
    var t = e.getSnapshot;
    e = e.value;
    try {
        var n = t();
        return !Oe(e, n)
    } catch {
        return !0
    }
}

function Ka(e) {
    var t = Je(e, 1);
    t !== null && De(t, e, 1, -1)
}

function Hu(e) {
    var t = Ue();
    return typeof e == "function" && (e = e()), t.memoizedState = t.baseState = e, e = {
        pending: null,
        interleaved: null,
        lanes: 0,
        dispatch: null,
        lastRenderedReducer: qn,
        lastRenderedState: e
    }, t.queue = e, e = e.dispatch = Hf.bind(null, H, e), [t.memoizedState, e]
}

function er(e, t, n, r) {
    return e = {
        tag: e,
        create: t,
        destroy: n,
        deps: r,
        next: null
    }, t = H.updateQueue, t === null ? (t = {
        lastEffect: null,
        stores: null
    }, H.updateQueue = t, t.lastEffect = e.next = e) : (n = t.lastEffect, n === null ? t.lastEffect = e.next = e : (r = n.next, n.next = e, e.next = r, t.lastEffect = e)), e
}

function Ya() {
    return Pe().memoizedState
}

function $r(e, t, n, r) {
    var l = Ue();
    H.flags |= e, l.memoizedState = er(1 | t, n, void 0, r === void 0 ? null : r)
}

function wl(e, t, n, r) {
    var l = Pe();
    r = r === void 0 ? null : r;
    var o = void 0;
    if (X !== null) {
        var i = X.memoizedState;
        if (o = i.destroy, r !== null && Ii(r, i.deps)) {
            l.memoizedState = er(t, n, o, r);
            return
        }
    }
    H.flags |= e, l.memoizedState = er(1 | t, n, o, r)
}

function Vu(e, t) {
    return $r(8390656, 8, e, t)
}

function $i(e, t) {
    return wl(2048, 8, e, t)
}

function ba(e, t) {
    return wl(4, 2, e, t)
}

function Ga(e, t) {
    return wl(4, 4, e, t)
}

function Xa(e, t) {
    if (typeof t == "function") return e = e(), t(e),
        function() {
            t(null)
        };
    if (t != null) return e = e(), t.current = e,
        function() {
            t.current = null
        }
}

function Za(e, t, n) {
    return n = n != null ? n.concat([e]) : null, wl(4, 4, Xa.bind(null, t, e), n)
}

function Bi() {}

function Ja(e, t) {
    var n = Pe();
    t = t === void 0 ? null : t;
    var r = n.memoizedState;
    return r !== null && t !== null && Ii(t, r[1]) ? r[0] : (n.memoizedState = [e, t], e)
}

function qa(e, t) {
    var n = Pe();
    t = t === void 0 ? null : t;
    var r = n.memoizedState;
    return r !== null && t !== null && Ii(t, r[1]) ? r[0] : (e = e(), n.memoizedState = [e, t], e)
}

function ec(e, t, n) {
    return Ft & 21 ? (Oe(n, t) || (n = oa(), H.lanes |= n, Mt |= n, e.baseState = !0), t) : (e.baseState && (e.baseState = !1, he = !0), e.memoizedState = n)
}

function Af(e, t) {
    var n = D;
    D = n !== 0 && 4 > n ? n : 4, e(!0);
    var r = Jl.transition;
    Jl.transition = {};
    try {
        e(!1), t()
    } finally {
        D = n, Jl.transition = r
    }
}

function tc() {
    return Pe().memoizedState
}

function Wf(e, t, n) {
    var r = ht(e);
    if (n = {
            lane: r,
            action: n,
            hasEagerState: !1,
            eagerState: null,
            next: null
        }, nc(e)) rc(t, n);
    else if (n = Oa(e, t, n, r), n !== null) {
        var l = ce();
        De(n, e, r, l), lc(n, t, r)
    }
}

function Hf(e, t, n) {
    var r = ht(e),
        l = {
            lane: r,
            action: n,
            hasEagerState: !1,
            eagerState: null,
            next: null
        };
    if (nc(e)) rc(t, l);
    else {
        var o = e.alternate;
        if (e.lanes === 0 && (o === null || o.lanes === 0) && (o = t.lastRenderedReducer, o !== null)) try {
            var i = t.lastRenderedState,
                u = o(i, n);
            if (l.hasEagerState = !0, l.eagerState = u, Oe(u, i)) {
                var s = t.interleaved;
                s === null ? (l.next = l, Ni(t)) : (l.next = s.next, s.next = l), t.interleaved = l;
                return
            }
        } catch {} finally {}
        n = Oa(e, t, l, r), n !== null && (l = ce(), De(n, e, r, l), lc(n, t, r))
    }
}

function nc(e) {
    var t = e.alternate;
    return e === H || t !== null && t === H
}

function rc(e, t) {
    In = il = !0;
    var n = e.pending;
    n === null ? t.next = t : (t.next = n.next, n.next = t), e.pending = t
}

function lc(e, t, n) {
    if (n & 4194240) {
        var r = t.lanes;
        r &= e.pendingLanes, n |= r, t.lanes = n, mi(e, n)
    }
}
var ul = {
        readContext: _e,
        useCallback: oe,
        useContext: oe,
        useEffect: oe,
        useImperativeHandle: oe,
        useInsertionEffect: oe,
        useLayoutEffect: oe,
        useMemo: oe,
        useReducer: oe,
        useRef: oe,
        useState: oe,
        useDebugValue: oe,
        useDeferredValue: oe,
        useTransition: oe,
        useMutableSource: oe,
        useSyncExternalStore: oe,
        useId: oe,
        unstable_isNewReconciler: !1
    },
    Vf = {
        readContext: _e,
        useCallback: function(e, t) {
            return Ue().memoizedState = [e, t === void 0 ? null : t], e
        },
        useContext: _e,
        useEffect: Vu,
        useImperativeHandle: function(e, t, n) {
            return n = n != null ? n.concat([e]) : null, $r(4194308, 4, Xa.bind(null, t, e), n)
        },
        useLayoutEffect: function(e, t) {
            return $r(4194308, 4, e, t)
        },
        useInsertionEffect: function(e, t) {
            return $r(4, 2, e, t)
        },
        useMemo: function(e, t) {
            var n = Ue();
            return t = t === void 0 ? null : t, e = e(), n.memoizedState = [e, t], e
        },
        useReducer: function(e, t, n) {
            var r = Ue();
            return t = n !== void 0 ? n(t) : t, r.memoizedState = r.baseState = t, e = {
                pending: null,
                interleaved: null,
                lanes: 0,
                dispatch: null,
                lastRenderedReducer: e,
                lastRenderedState: t
            }, r.queue = e, e = e.dispatch = Wf.bind(null, H, e), [r.memoizedState, e]
        },
        useRef: function(e) {
            var t = Ue();
            return e = {
                current: e
            }, t.memoizedState = e
        },
        useState: Hu,
        useDebugValue: Bi,
        useDeferredValue: function(e) {
            return Ue().memoizedState = e
        },
        useTransition: function() {
            var e = Hu(!1),
                t = e[0];
            return e = Af.bind(null, e[1]), Ue().memoizedState = e, [t, e]
        },
        useMutableSource: function() {},
        useSyncExternalStore: function(e, t, n) {
            var r = H,
                l = Ue();
            if (A) {
                if (n === void 0) throw Error(x(407));
                n = n()
            } else {
                if (n = t(), te === null) throw Error(x(349));
                Ft & 30 || Wa(r, t, n)
            }
            l.memoizedState = n;
            var o = {
                value: n,
                getSnapshot: t
            };
            return l.queue = o, Vu(Va.bind(null, r, o, e), [e]), r.flags |= 2048, er(9, Ha.bind(null, r, o, n, t), void 0, null), n
        },
        useId: function() {
            var e = Ue(),
                t = te.identifierPrefix;
            if (A) {
                var n = be,
                    r = Ye;
                n = (r & ~(1 << 32 - Ie(r) - 1)).toString(32) + n, t = ":" + t + "R" + n, n = Jn++, 0 < n && (t += "H" + n.toString(32)), t += ":"
            } else n = Uf++, t = ":" + t + "r" + n.toString(32) + ":";
            return e.memoizedState = t
        },
        unstable_isNewReconciler: !1
    },
    Qf = {
        readContext: _e,
        useCallback: Ja,
        useContext: _e,
        useEffect: $i,
        useImperativeHandle: Za,
        useInsertionEffect: ba,
        useLayoutEffect: Ga,
        useMemo: qa,
        useReducer: ql,
        useRef: Ya,
        useState: function() {
            return ql(qn)
        },
        useDebugValue: Bi,
        useDeferredValue: function(e) {
            var t = Pe();
            return ec(t, X.memoizedState, e)
        },
        useTransition: function() {
            var e = ql(qn)[0],
                t = Pe().memoizedState;
            return [e, t]
        },
        useMutableSource: Ua,
        useSyncExternalStore: Aa,
        useId: tc,
        unstable_isNewReconciler: !1
    },
    Kf = {
        readContext: _e,
        useCallback: Ja,
        useContext: _e,
        useEffect: $i,
        useImperativeHandle: Za,
        useInsertionEffect: ba,
        useLayoutEffect: Ga,
        useMemo: qa,
        useReducer: eo,
        useRef: Ya,
        useState: function() {
            return eo(qn)
        },
        useDebugValue: Bi,
        useDeferredValue: function(e) {
            var t = Pe();
            return X === null ? t.memoizedState = e : ec(t, X.memoizedState, e)
        },
        useTransition: function() {
            var e = eo(qn)[0],
                t = Pe().memoizedState;
            return [e, t]
        },
        useMutableSource: Ua,
        useSyncExternalStore: Aa,
        useId: tc,
        unstable_isNewReconciler: !1
    };

function Re(e, t) {
    if (e && e.defaultProps) {
        t = V({}, t), e = e.defaultProps;
        for (var n in e) t[n] === void 0 && (t[n] = e[n]);
        return t
    }
    return t
}

function Uo(e, t, n, r) {
    t = e.memoizedState, n = n(r, t), n = n == null ? t : V({}, t, n), e.memoizedState = n, e.lanes === 0 && (e.updateQueue.baseState = n)
}
var Sl = {
    isMounted: function(e) {
        return (e = e._reactInternals) ? Ot(e) === e : !1
    },
    enqueueSetState: function(e, t, n) {
        e = e._reactInternals;
        var r = ce(),
            l = ht(e),
            o = Ge(r, l);
        o.payload = t, n != null && (o.callback = n), t = ft(e, o, l), t !== null && (De(t, e, l, r), Dr(t, e, l))
    },
    enqueueReplaceState: function(e, t, n) {
        e = e._reactInternals;
        var r = ce(),
            l = ht(e),
            o = Ge(r, l);
        o.tag = 1, o.payload = t, n != null && (o.callback = n), t = ft(e, o, l), t !== null && (De(t, e, l, r), Dr(t, e, l))
    },
    enqueueForceUpdate: function(e, t) {
        e = e._reactInternals;
        var n = ce(),
            r = ht(e),
            l = Ge(n, r);
        l.tag = 2, t != null && (l.callback = t), t = ft(e, l, r), t !== null && (De(t, e, r, n), Dr(t, e, r))
    }
};

function Qu(e, t, n, r, l, o, i) {
    return e = e.stateNode, typeof e.shouldComponentUpdate == "function" ? e.shouldComponentUpdate(r, o, i) : t.prototype && t.prototype.isPureReactComponent ? !Kn(n, r) || !Kn(l, o) : !0
}

function oc(e, t, n) {
    var r = !1,
        l = yt,
        o = t.contextType;
    return typeof o == "object" && o !== null ? o = _e(o) : (l = me(t) ? Lt : se.current, r = t.contextTypes, o = (r = r != null) ? on(e, l) : yt), t = new t(n, o), e.memoizedState = t.state !== null && t.state !== void 0 ? t.state : null, t.updater = Sl, e.stateNode = t, t._reactInternals = e, r && (e = e.stateNode, e.__reactInternalMemoizedUnmaskedChildContext = l, e.__reactInternalMemoizedMaskedChildContext = o), t
}

function Ku(e, t, n, r) {
    e = t.state, typeof t.componentWillReceiveProps == "function" && t.componentWillReceiveProps(n, r), typeof t.UNSAFE_componentWillReceiveProps == "function" && t.UNSAFE_componentWillReceiveProps(n, r), t.state !== e && Sl.enqueueReplaceState(t, t.state, null)
}

function Ao(e, t, n, r) {
    var l = e.stateNode;
    l.props = n, l.state = e.memoizedState, l.refs = {}, Li(e);
    var o = t.contextType;
    typeof o == "object" && o !== null ? l.context = _e(o) : (o = me(t) ? Lt : se.current, l.context = on(e, o)), l.state = e.memoizedState, o = t.getDerivedStateFromProps, typeof o == "function" && (Uo(e, t, o, n), l.state = e.memoizedState), typeof t.getDerivedStateFromProps == "function" || typeof l.getSnapshotBeforeUpdate == "function" || typeof l.UNSAFE_componentWillMount != "function" && typeof l.componentWillMount != "function" || (t = l.state, typeof l.componentWillMount == "function" && l.componentWillMount(), typeof l.UNSAFE_componentWillMount == "function" && l.UNSAFE_componentWillMount(), t !== l.state && Sl.enqueueReplaceState(l, l.state, null), ll(e, n, l, r), l.state = e.memoizedState), typeof l.componentDidMount == "function" && (e.flags |= 4194308)
}

function cn(e, t) {
    try {
        var n = "",
            r = t;
        do n += xd(r), r = r.return; while (r);
        var l = n
    } catch (o) {
        l = `
Error generating stack: ` + o.message + `
` + o.stack
    }
    return {
        value: e,
        source: t,
        stack: l,
        digest: null
    }
}

function to(e, t, n) {
    return {
        value: e,
        source: null,
        stack: n ?? null,
        digest: t ?? null
    }
}

function Wo(e, t) {
    try {
        console.error(t.value)
    } catch (n) {
        setTimeout(function() {
            throw n
        })
    }
}
var Yf = typeof WeakMap == "function" ? WeakMap : Map;

function ic(e, t, n) {
    n = Ge(-1, n), n.tag = 3, n.payload = {
        element: null
    };
    var r = t.value;
    return n.callback = function() {
        al || (al = !0, Jo = r), Wo(e, t)
    }, n
}

function uc(e, t, n) {
    n = Ge(-1, n), n.tag = 3;
    var r = e.type.getDerivedStateFromError;
    if (typeof r == "function") {
        var l = t.value;
        n.payload = function() {
            return r(l)
        }, n.callback = function() {
            Wo(e, t)
        }
    }
    var o = e.stateNode;
    return o !== null && typeof o.componentDidCatch == "function" && (n.callback = function() {
        Wo(e, t), typeof r != "function" && (pt === null ? pt = new Set([this]) : pt.add(this));
        var i = t.stack;
        this.componentDidCatch(t.value, {
            componentStack: i !== null ? i : ""
        })
    }), n
}

function Yu(e, t, n) {
    var r = e.pingCache;
    if (r === null) {
        r = e.pingCache = new Yf;
        var l = new Set;
        r.set(t, l)
    } else l = r.get(t), l === void 0 && (l = new Set, r.set(t, l));
    l.has(n) || (l.add(n), e = up.bind(null, e, t, n), t.then(e, e))
}

function bu(e) {
    do {
        var t;
        if ((t = e.tag === 13) && (t = e.memoizedState, t = t !== null ? t.dehydrated !== null : !0), t) return e;
        e = e.return
    } while (e !== null);
    return null
}

function Gu(e, t, n, r, l) {
    return e.mode & 1 ? (e.flags |= 65536, e.lanes = l, e) : (e === t ? e.flags |= 65536 : (e.flags |= 128, n.flags |= 131072, n.flags &= -52805, n.tag === 1 && (n.alternate === null ? n.tag = 17 : (t = Ge(-1, 1), t.tag = 2, ft(n, t, 1))), n.lanes |= 1), e)
}
var bf = et.ReactCurrentOwner,
    he = !1;

function ae(e, t, n, r) {
    t.child = e === null ? Da(t, null, n, r) : sn(t, e.child, n, r)
}

function Xu(e, t, n, r, l) {
    n = n.render;
    var o = t.ref;
    return nn(t, l), r = Di(e, t, n, r, o, l), n = Oi(), e !== null && !he ? (t.updateQueue = e.updateQueue, t.flags &= -2053, e.lanes &= ~l, qe(e, t, l)) : (A && n && ji(t), t.flags |= 1, ae(e, t, r, l), t.child)
}

function Zu(e, t, n, r, l) {
    if (e === null) {
        var o = n.type;
        return typeof o == "function" && !Yi(o) && o.defaultProps === void 0 && n.compare === null && n.defaultProps === void 0 ? (t.tag = 15, t.type = o, sc(e, t, o, r, l)) : (e = Wr(n.type, null, r, t, t.mode, l), e.ref = t.ref, e.return = t, t.child = e)
    }
    if (o = e.child, !(e.lanes & l)) {
        var i = o.memoizedProps;
        if (n = n.compare, n = n !== null ? n : Kn, n(i, r) && e.ref === t.ref) return qe(e, t, l)
    }
    return t.flags |= 1, e = gt(o, r), e.ref = t.ref, e.return = t, t.child = e
}

function sc(e, t, n, r, l) {
    if (e !== null) {
        var o = e.memoizedProps;
        if (Kn(o, r) && e.ref === t.ref)
            if (he = !1, t.pendingProps = r = o, (e.lanes & l) !== 0) e.flags & 131072 && (he = !0);
            else return t.lanes = e.lanes, qe(e, t, l)
    }
    return Ho(e, t, n, r, l)
}

function ac(e, t, n) {
    var r = t.pendingProps,
        l = r.children,
        o = e !== null ? e.memoizedState : null;
    if (r.mode === "hidden")
        if (!(t.mode & 1)) t.memoizedState = {
            baseLanes: 0,
            cachePool: null,
            transitions: null
        }, O(Zt, ve), ve |= n;
        else {
            if (!(n & 1073741824)) return e = o !== null ? o.baseLanes | n : n, t.lanes = t.childLanes = 1073741824, t.memoizedState = {
                baseLanes: e,
                cachePool: null,
                transitions: null
            }, t.updateQueue = null, O(Zt, ve), ve |= e, null;
            t.memoizedState = {
                baseLanes: 0,
                cachePool: null,
                transitions: null
            }, r = o !== null ? o.baseLanes : n, O(Zt, ve), ve |= r
        }
    else o !== null ? (r = o.baseLanes | n, t.memoizedState = null) : r = n, O(Zt, ve), ve |= r;
    return ae(e, t, l, n), t.child
}

function cc(e, t) {
    var n = t.ref;
    (e === null && n !== null || e !== null && e.ref !== n) && (t.flags |= 512, t.flags |= 2097152)
}

function Ho(e, t, n, r, l) {
    var o = me(n) ? Lt : se.current;
    return o = on(t, o), nn(t, l), n = Di(e, t, n, r, o, l), r = Oi(), e !== null && !he ? (t.updateQueue = e.updateQueue, t.flags &= -2053, e.lanes &= ~l, qe(e, t, l)) : (A && r && ji(t), t.flags |= 1, ae(e, t, n, l), t.child)
}

function Ju(e, t, n, r, l) {
    if (me(n)) {
        var o = !0;
        qr(t)
    } else o = !1;
    if (nn(t, l), t.stateNode === null) Br(e, t), oc(t, n, r), Ao(t, n, r, l), r = !0;
    else if (e === null) {
        var i = t.stateNode,
            u = t.memoizedProps;
        i.props = u;
        var s = i.context,
            c = n.contextType;
        typeof c == "object" && c !== null ? c = _e(c) : (c = me(n) ? Lt : se.current, c = on(t, c));
        var m = n.getDerivedStateFromProps,
            h = typeof m == "function" || typeof i.getSnapshotBeforeUpdate == "function";
        h || typeof i.UNSAFE_componentWillReceiveProps != "function" && typeof i.componentWillReceiveProps != "function" || (u !== r || s !== c) && Ku(t, i, r, c), rt = !1;
        var g = t.memoizedState;
        i.state = g, ll(t, r, i, l), s = t.memoizedState, u !== r || g !== s || ge.current || rt ? (typeof m == "function" && (Uo(t, n, m, r), s = t.memoizedState), (u = rt || Qu(t, n, u, r, g, s, c)) ? (h || typeof i.UNSAFE_componentWillMount != "function" && typeof i.componentWillMount != "function" || (typeof i.componentWillMount == "function" && i.componentWillMount(), typeof i.UNSAFE_componentWillMount == "function" && i.UNSAFE_componentWillMount()), typeof i.componentDidMount == "function" && (t.flags |= 4194308)) : (typeof i.componentDidMount == "function" && (t.flags |= 4194308), t.memoizedProps = r, t.memoizedState = s), i.props = r, i.state = s, i.context = c, r = u) : (typeof i.componentDidMount == "function" && (t.flags |= 4194308), r = !1)
    } else {
        i = t.stateNode, $a(e, t), u = t.memoizedProps, c = t.type === t.elementType ? u : Re(t.type, u), i.props = c, h = t.pendingProps, g = i.context, s = n.contextType, typeof s == "object" && s !== null ? s = _e(s) : (s = me(n) ? Lt : se.current, s = on(t, s));
        var k = n.getDerivedStateFromProps;
        (m = typeof k == "function" || typeof i.getSnapshotBeforeUpdate == "function") || typeof i.UNSAFE_componentWillReceiveProps != "function" && typeof i.componentWillReceiveProps != "function" || (u !== h || g !== s) && Ku(t, i, r, s), rt = !1, g = t.memoizedState, i.state = g, ll(t, r, i, l);
        var w = t.memoizedState;
        u !== h || g !== w || ge.current || rt ? (typeof k == "function" && (Uo(t, n, k, r), w = t.memoizedState), (c = rt || Qu(t, n, c, r, g, w, s) || !1) ? (m || typeof i.UNSAFE_componentWillUpdate != "function" && typeof i.componentWillUpdate != "function" || (typeof i.componentWillUpdate == "function" && i.componentWillUpdate(r, w, s), typeof i.UNSAFE_componentWillUpdate == "function" && i.UNSAFE_componentWillUpdate(r, w, s)), typeof i.componentDidUpdate == "function" && (t.flags |= 4), typeof i.getSnapshotBeforeUpdate == "function" && (t.flags |= 1024)) : (typeof i.componentDidUpdate != "function" || u === e.memoizedProps && g === e.memoizedState || (t.flags |= 4), typeof i.getSnapshotBeforeUpdate != "function" || u === e.memoizedProps && g === e.memoizedState || (t.flags |= 1024), t.memoizedProps = r, t.memoizedState = w), i.props = r, i.state = w, i.context = s, r = c) : (typeof i.componentDidUpdate != "function" || u === e.memoizedProps && g === e.memoizedState || (t.flags |= 4), typeof i.getSnapshotBeforeUpdate != "function" || u === e.memoizedProps && g === e.memoizedState || (t.flags |= 1024), r = !1)
    }
    return Vo(e, t, n, r, o, l)
}

function Vo(e, t, n, r, l, o) {
    cc(e, t);
    var i = (t.flags & 128) !== 0;
    if (!r && !i) return l && Ou(t, n, !1), qe(e, t, o);
    r = t.stateNode, bf.current = t;
    var u = i && typeof n.getDerivedStateFromError != "function" ? null : r.render();
    return t.flags |= 1, e !== null && i ? (t.child = sn(t, e.child, null, o), t.child = sn(t, null, u, o)) : ae(e, t, u, o), t.memoizedState = r.state, l && Ou(t, n, !0), t.child
}

function dc(e) {
    var t = e.stateNode;
    t.pendingContext ? Du(e, t.pendingContext, t.pendingContext !== t.context) : t.context && Du(e, t.context, !1), Ri(e, t.containerInfo)
}

function qu(e, t, n, r, l) {
    return un(), Ti(l), t.flags |= 256, ae(e, t, n, r), t.child
}
var Qo = {
    dehydrated: null,
    treeContext: null,
    retryLane: 0
};

function Ko(e) {
    return {
        baseLanes: e,
        cachePool: null,
        transitions: null
    }
}

function fc(e, t, n) {
    var r = t.pendingProps,
        l = W.current,
        o = !1,
        i = (t.flags & 128) !== 0,
        u;
    if ((u = i) || (u = e !== null && e.memoizedState === null ? !1 : (l & 2) !== 0), u ? (o = !0, t.flags &= -129) : (e === null || e.memoizedState !== null) && (l |= 1), O(W, l & 1), e === null) return $o(t), e = t.memoizedState, e !== null && (e = e.dehydrated, e !== null) ? (t.mode & 1 ? e.data === "$!" ? t.lanes = 8 : t.lanes = 1073741824 : t.lanes = 1, null) : (i = r.children, e = r.fallback, o ? (r = t.mode, o = t.child, i = {
        mode: "hidden",
        children: i
    }, !(r & 1) && o !== null ? (o.childLanes = 0, o.pendingProps = i) : o = El(i, r, 0, null), e = Nt(e, r, n, null), o.return = t, e.return = t, o.sibling = e, t.child = o, t.child.memoizedState = Ko(n), t.memoizedState = Qo, e) : Ui(t, i));
    if (l = e.memoizedState, l !== null && (u = l.dehydrated, u !== null)) return Gf(e, t, i, r, u, l, n);
    if (o) {
        o = r.fallback, i = t.mode, l = e.child, u = l.sibling;
        var s = {
            mode: "hidden",
            children: r.children
        };
        return !(i & 1) && t.child !== l ? (r = t.child, r.childLanes = 0, r.pendingProps = s, t.deletions = null) : (r = gt(l, s), r.subtreeFlags = l.subtreeFlags & 14680064), u !== null ? o = gt(u, o) : (o = Nt(o, i, n, null), o.flags |= 2), o.return = t, r.return = t, r.sibling = o, t.child = r, r = o, o = t.child, i = e.child.memoizedState, i = i === null ? Ko(n) : {
            baseLanes: i.baseLanes | n,
            cachePool: null,
            transitions: i.transitions
        }, o.memoizedState = i, o.childLanes = e.childLanes & ~n, t.memoizedState = Qo, r
    }
    return o = e.child, e = o.sibling, r = gt(o, {
        mode: "visible",
        children: r.children
    }), !(t.mode & 1) && (r.lanes = n), r.return = t, r.sibling = null, e !== null && (n = t.deletions, n === null ? (t.deletions = [e], t.flags |= 16) : n.push(e)), t.child = r, t.memoizedState = null, r
}

function Ui(e, t) {
    return t = El({
        mode: "visible",
        children: t
    }, e.mode, 0, null), t.return = e, e.child = t
}

function Sr(e, t, n, r) {
    return r !== null && Ti(r), sn(t, e.child, null, n), e = Ui(t, t.pendingProps.children), e.flags |= 2, t.memoizedState = null, e
}

function Gf(e, t, n, r, l, o, i) {
    if (n) return t.flags & 256 ? (t.flags &= -257, r = to(Error(x(422))), Sr(e, t, i, r)) : t.memoizedState !== null ? (t.child = e.child, t.flags |= 128, null) : (o = r.fallback, l = t.mode, r = El({
        mode: "visible",
        children: r.children
    }, l, 0, null), o = Nt(o, l, i, null), o.flags |= 2, r.return = t, o.return = t, r.sibling = o, t.child = r, t.mode & 1 && sn(t, e.child, null, i), t.child.memoizedState = Ko(i), t.memoizedState = Qo, o);
    if (!(t.mode & 1)) return Sr(e, t, i, null);
    if (l.data === "$!") {
        if (r = l.nextSibling && l.nextSibling.dataset, r) var u = r.dgst;
        return r = u, o = Error(x(419)), r = to(o, r, void 0), Sr(e, t, i, r)
    }
    if (u = (i & e.childLanes) !== 0, he || u) {
        if (r = te, r !== null) {
            switch (i & -i) {
                case 4:
                    l = 2;
                    break;
                case 16:
                    l = 8;
                    break;
                case 64:
                case 128:
                case 256:
                case 512:
                case 1024:
                case 2048:
                case 4096:
                case 8192:
                case 16384:
                case 32768:
                case 65536:
                case 131072:
                case 262144:
                case 524288:
                case 1048576:
                case 2097152:
                case 4194304:
                case 8388608:
                case 16777216:
                case 33554432:
                case 67108864:
                    l = 32;
                    break;
                case 536870912:
                    l = 268435456;
                    break;
                default:
                    l = 0
            }
            l = l & (r.suspendedLanes | i) ? 0 : l, l !== 0 && l !== o.retryLane && (o.retryLane = l, Je(e, l), De(r, e, l, -1))
        }
        return Ki(), r = to(Error(x(421))), Sr(e, t, i, r)
    }
    return l.data === "$?" ? (t.flags |= 128, t.child = e.child, t = sp.bind(null, e), l._reactRetry = t, null) : (e = o.treeContext, xe = dt(l.nextSibling), ke = t, A = !0, Me = null, e !== null && (je[Ee++] = Ye, je[Ee++] = be, je[Ee++] = Rt, Ye = e.id, be = e.overflow, Rt = t), t = Ui(t, r.children), t.flags |= 4096, t)
}

function es(e, t, n) {
    e.lanes |= t;
    var r = e.alternate;
    r !== null && (r.lanes |= t), Bo(e.return, t, n)
}

function no(e, t, n, r, l) {
    var o = e.memoizedState;
    o === null ? e.memoizedState = {
        isBackwards: t,
        rendering: null,
        renderingStartTime: 0,
        last: r,
        tail: n,
        tailMode: l
    } : (o.isBackwards = t, o.rendering = null, o.renderingStartTime = 0, o.last = r, o.tail = n, o.tailMode = l)
}

function pc(e, t, n) {
    var r = t.pendingProps,
        l = r.revealOrder,
        o = r.tail;
    if (ae(e, t, r.children, n), r = W.current, r & 2) r = r & 1 | 2, t.flags |= 128;
    else {
        if (e !== null && e.flags & 128) e: for (e = t.child; e !== null;) {
            if (e.tag === 13) e.memoizedState !== null && es(e, n, t);
            else if (e.tag === 19) es(e, n, t);
            else if (e.child !== null) {
                e.child.return = e, e = e.child;
                continue
            }
            if (e === t) break e;
            for (; e.sibling === null;) {
                if (e.return === null || e.return === t) break e;
                e = e.return
            }
            e.sibling.return = e.return, e = e.sibling
        }
        r &= 1
    }
    if (O(W, r), !(t.mode & 1)) t.memoizedState = null;
    else switch (l) {
        case "forwards":
            for (n = t.child, l = null; n !== null;) e = n.alternate, e !== null && ol(e) === null && (l = n), n = n.sibling;
            n = l, n === null ? (l = t.child, t.child = null) : (l = n.sibling, n.sibling = null), no(t, !1, l, n, o);
            break;
        case "backwards":
            for (n = null, l = t.child, t.child = null; l !== null;) {
                if (e = l.alternate, e !== null && ol(e) === null) {
                    t.child = l;
                    break
                }
                e = l.sibling, l.sibling = n, n = l, l = e
            }
            no(t, !0, n, null, o);
            break;
        case "together":
            no(t, !1, null, null, void 0);
            break;
        default:
            t.memoizedState = null
    }
    return t.child
}

function Br(e, t) {
    !(t.mode & 1) && e !== null && (e.alternate = null, t.alternate = null, t.flags |= 2)
}

function qe(e, t, n) {
    if (e !== null && (t.dependencies = e.dependencies), Mt |= t.lanes, !(n & t.childLanes)) return null;
    if (e !== null && t.child !== e.child) throw Error(x(153));
    if (t.child !== null) {
        for (e = t.child, n = gt(e, e.pendingProps), t.child = n, n.return = t; e.sibling !== null;) e = e.sibling, n = n.sibling = gt(e, e.pendingProps), n.return = t;
        n.sibling = null
    }
    return t.child
}

function Xf(e, t, n) {
    switch (t.tag) {
        case 3:
            dc(t), un();
            break;
        case 5:
            Ba(t);
            break;
        case 1:
            me(t.type) && qr(t);
            break;
        case 4:
            Ri(t, t.stateNode.containerInfo);
            break;
        case 10:
            var r = t.type._context,
                l = t.memoizedProps.value;
            O(nl, r._currentValue), r._currentValue = l;
            break;
        case 13:
            if (r = t.memoizedState, r !== null) return r.dehydrated !== null ? (O(W, W.current & 1), t.flags |= 128, null) : n & t.child.childLanes ? fc(e, t, n) : (O(W, W.current & 1), e = qe(e, t, n), e !== null ? e.sibling : null);
            O(W, W.current & 1);
            break;
        case 19:
            if (r = (n & t.childLanes) !== 0, e.flags & 128) {
                if (r) return pc(e, t, n);
                t.flags |= 128
            }
            if (l = t.memoizedState, l !== null && (l.rendering = null, l.tail = null, l.lastEffect = null), O(W, W.current), r) break;
            return null;
        case 22:
        case 23:
            return t.lanes = 0, ac(e, t, n)
    }
    return qe(e, t, n)
}
var hc, Yo, gc, mc;
hc = function(e, t) {
    for (var n = t.child; n !== null;) {
        if (n.tag === 5 || n.tag === 6) e.appendChild(n.stateNode);
        else if (n.tag !== 4 && n.child !== null) {
            n.child.return = n, n = n.child;
            continue
        }
        if (n === t) break;
        for (; n.sibling === null;) {
            if (n.return === null || n.return === t) return;
            n = n.return
        }
        n.sibling.return = n.return, n = n.sibling
    }
};
Yo = function() {};
gc = function(e, t, n, r) {
    var l = e.memoizedProps;
    if (l !== r) {
        e = t.stateNode, _t(He.current);
        var o = null;
        switch (n) {
            case "input":
                l = go(e, l), r = go(e, r), o = [];
                break;
            case "select":
                l = V({}, l, {
                    value: void 0
                }), r = V({}, r, {
                    value: void 0
                }), o = [];
                break;
            case "textarea":
                l = vo(e, l), r = vo(e, r), o = [];
                break;
            default:
                typeof l.onClick != "function" && typeof r.onClick == "function" && (e.onclick = Zr)
        }
        ko(n, r);
        var i;
        n = null;
        for (c in l)
            if (!r.hasOwnProperty(c) && l.hasOwnProperty(c) && l[c] != null)
                if (c === "style") {
                    var u = l[c];
                    for (i in u) u.hasOwnProperty(i) && (n || (n = {}), n[i] = "")
                } else c !== "dangerouslySetInnerHTML" && c !== "children" && c !== "suppressContentEditableWarning" && c !== "suppressHydrationWarning" && c !== "autoFocus" && (Bn.hasOwnProperty(c) ? o || (o = []) : (o = o || []).push(c, null));
        for (c in r) {
            var s = r[c];
            if (u = l != null ? l[c] : void 0, r.hasOwnProperty(c) && s !== u && (s != null || u != null))
                if (c === "style")
                    if (u) {
                        for (i in u) !u.hasOwnProperty(i) || s && s.hasOwnProperty(i) || (n || (n = {}), n[i] = "");
                        for (i in s) s.hasOwnProperty(i) && u[i] !== s[i] && (n || (n = {}), n[i] = s[i])
                    } else n || (o || (o = []), o.push(c, n)), n = s;
            else c === "dangerouslySetInnerHTML" ? (s = s ? s.__html : void 0, u = u ? u.__html : void 0, s != null && u !== s && (o = o || []).push(c, s)) : c === "children" ? typeof s != "string" && typeof s != "number" || (o = o || []).push(c, "" + s) : c !== "suppressContentEditableWarning" && c !== "suppressHydrationWarning" && (Bn.hasOwnProperty(c) ? (s != null && c === "onScroll" && $("scroll", e), o || u === s || (o = [])) : (o = o || []).push(c, s))
        }
        n && (o = o || []).push("style", n);
        var c = o;
        (t.updateQueue = c) && (t.flags |= 4)
    }
};
mc = function(e, t, n, r) {
    n !== r && (t.flags |= 4)
};

function Cn(e, t) {
    if (!A) switch (e.tailMode) {
        case "hidden":
            t = e.tail;
            for (var n = null; t !== null;) t.alternate !== null && (n = t), t = t.sibling;
            n === null ? e.tail = null : n.sibling = null;
            break;
        case "collapsed":
            n = e.tail;
            for (var r = null; n !== null;) n.alternate !== null && (r = n), n = n.sibling;
            r === null ? t || e.tail === null ? e.tail = null : e.tail.sibling = null : r.sibling = null
    }
}

function ie(e) {
    var t = e.alternate !== null && e.alternate.child === e.child,
        n = 0,
        r = 0;
    if (t)
        for (var l = e.child; l !== null;) n |= l.lanes | l.childLanes, r |= l.subtreeFlags & 14680064, r |= l.flags & 14680064, l.return = e, l = l.sibling;
    else
        for (l = e.child; l !== null;) n |= l.lanes | l.childLanes, r |= l.subtreeFlags, r |= l.flags, l.return = e, l = l.sibling;
    return e.subtreeFlags |= r, e.childLanes = n, t
}

function Zf(e, t, n) {
    var r = t.pendingProps;
    switch (Ei(t), t.tag) {
        case 2:
        case 16:
        case 15:
        case 0:
        case 11:
        case 7:
        case 8:
        case 12:
        case 9:
        case 14:
            return ie(t), null;
        case 1:
            return me(t.type) && Jr(), ie(t), null;
        case 3:
            return r = t.stateNode, an(), B(ge), B(se), Mi(), r.pendingContext && (r.context = r.pendingContext, r.pendingContext = null), (e === null || e.child === null) && (kr(t) ? t.flags |= 4 : e === null || e.memoizedState.isDehydrated && !(t.flags & 256) || (t.flags |= 1024, Me !== null && (ti(Me), Me = null))), Yo(e, t), ie(t), null;
        case 5:
            Fi(t);
            var l = _t(Zn.current);
            if (n = t.type, e !== null && t.stateNode != null) gc(e, t, n, r, l), e.ref !== t.ref && (t.flags |= 512, t.flags |= 2097152);
            else {
                if (!r) {
                    if (t.stateNode === null) throw Error(x(166));
                    return ie(t), null
                }
                if (e = _t(He.current), kr(t)) {
                    r = t.stateNode, n = t.type;
                    var o = t.memoizedProps;
                    switch (r[Ae] = t, r[Gn] = o, e = (t.mode & 1) !== 0, n) {
                        case "dialog":
                            $("cancel", r), $("close", r);
                            break;
                        case "iframe":
                        case "object":
                        case "embed":
                            $("load", r);
                            break;
                        case "video":
                        case "audio":
                            for (l = 0; l < Pn.length; l++) $(Pn[l], r);
                            break;
                        case "source":
                            $("error", r);
                            break;
                        case "img":
                        case "image":
                        case "link":
                            $("error", r), $("load", r);
                            break;
                        case "details":
                            $("toggle", r);
                            break;
                        case "input":
                            au(r, o), $("invalid", r);
                            break;
                        case "select":
                            r._wrapperState = {
                                wasMultiple: !!o.multiple
                            }, $("invalid", r);
                            break;
                        case "textarea":
                            du(r, o), $("invalid", r)
                    }
                    ko(n, o), l = null;
                    for (var i in o)
                        if (o.hasOwnProperty(i)) {
                            var u = o[i];
                            i === "children" ? typeof u == "string" ? r.textContent !== u && (o.suppressHydrationWarning !== !0 && xr(r.textContent, u, e), l = ["children", u]) : typeof u == "number" && r.textContent !== "" + u && (o.suppressHydrationWarning !== !0 && xr(r.textContent, u, e), l = ["children", "" + u]) : Bn.hasOwnProperty(i) && u != null && i === "onScroll" && $("scroll", r)
                        } switch (n) {
                        case "input":
                            dr(r), cu(r, o, !0);
                            break;
                        case "textarea":
                            dr(r), fu(r);
                            break;
                        case "select":
                        case "option":
                            break;
                        default:
                            typeof o.onClick == "function" && (r.onclick = Zr)
                    }
                    r = l, t.updateQueue = r, r !== null && (t.flags |= 4)
                } else {
                    i = l.nodeType === 9 ? l : l.ownerDocument, e === "http://www.w3.org/1999/xhtml" && (e = Vs(n)), e === "http://www.w3.org/1999/xhtml" ? n === "script" ? (e = i.createElement("div"), e.innerHTML = "<script><\/script>", e = e.removeChild(e.firstChild)) : typeof r.is == "string" ? e = i.createElement(n, {
                        is: r.is
                    }) : (e = i.createElement(n), n === "select" && (i = e, r.multiple ? i.multiple = !0 : r.size && (i.size = r.size))) : e = i.createElementNS(e, n), e[Ae] = t, e[Gn] = r, hc(e, t, !1, !1), t.stateNode = e;
                    e: {
                        switch (i = wo(n, r), n) {
                            case "dialog":
                                $("cancel", e), $("close", e), l = r;
                                break;
                            case "iframe":
                            case "object":
                            case "embed":
                                $("load", e), l = r;
                                break;
                            case "video":
                            case "audio":
                                for (l = 0; l < Pn.length; l++) $(Pn[l], e);
                                l = r;
                                break;
                            case "source":
                                $("error", e), l = r;
                                break;
                            case "img":
                            case "image":
                            case "link":
                                $("error", e), $("load", e), l = r;
                                break;
                            case "details":
                                $("toggle", e), l = r;
                                break;
                            case "input":
                                au(e, r), l = go(e, r), $("invalid", e);
                                break;
                            case "option":
                                l = r;
                                break;
                            case "select":
                                e._wrapperState = {
                                    wasMultiple: !!r.multiple
                                }, l = V({}, r, {
                                    value: void 0
                                }), $("invalid", e);
                                break;
                            case "textarea":
                                du(e, r), l = vo(e, r), $("invalid", e);
                                break;
                            default:
                                l = r
                        }
                        ko(n, l),
                        u = l;
                        for (o in u)
                            if (u.hasOwnProperty(o)) {
                                var s = u[o];
                                o === "style" ? Ys(e, s) : o === "dangerouslySetInnerHTML" ? (s = s ? s.__html : void 0, s != null && Qs(e, s)) : o === "children" ? typeof s == "string" ? (n !== "textarea" || s !== "") && Un(e, s) : typeof s == "number" && Un(e, "" + s) : o !== "suppressContentEditableWarning" && o !== "suppressHydrationWarning" && o !== "autoFocus" && (Bn.hasOwnProperty(o) ? s != null && o === "onScroll" && $("scroll", e) : s != null && ci(e, o, s, i))
                            } switch (n) {
                            case "input":
                                dr(e), cu(e, r, !1);
                                break;
                            case "textarea":
                                dr(e), fu(e);
                                break;
                            case "option":
                                r.value != null && e.setAttribute("value", "" + mt(r.value));
                                break;
                            case "select":
                                e.multiple = !!r.multiple, o = r.value, o != null ? Jt(e, !!r.multiple, o, !1) : r.defaultValue != null && Jt(e, !!r.multiple, r.defaultValue, !0);
                                break;
                            default:
                                typeof l.onClick == "function" && (e.onclick = Zr)
                        }
                        switch (n) {
                            case "button":
                            case "input":
                            case "select":
                            case "textarea":
                                r = !!r.autoFocus;
                                break e;
                            case "img":
                                r = !0;
                                break e;
                            default:
                                r = !1
                        }
                    }
                    r && (t.flags |= 4)
                }
                t.ref !== null && (t.flags |= 512, t.flags |= 2097152)
            }
            return ie(t), null;
        case 6:
            if (e && t.stateNode != null) mc(e, t, e.memoizedProps, r);
            else {
                if (typeof r != "string" && t.stateNode === null) throw Error(x(166));
                if (n = _t(Zn.current), _t(He.current), kr(t)) {
                    if (r = t.stateNode, n = t.memoizedProps, r[Ae] = t, (o = r.nodeValue !== n) && (e = ke, e !== null)) switch (e.tag) {
                        case 3:
                            xr(r.nodeValue, n, (e.mode & 1) !== 0);
                            break;
                        case 5:
                            e.memoizedProps.suppressHydrationWarning !== !0 && xr(r.nodeValue, n, (e.mode & 1) !== 0)
                    }
                    o && (t.flags |= 4)
                } else r = (n.nodeType === 9 ? n : n.ownerDocument).createTextNode(r), r[Ae] = t, t.stateNode = r
            }
            return ie(t), null;
        case 13:
            if (B(W), r = t.memoizedState, e === null || e.memoizedState !== null && e.memoizedState.dehydrated !== null) {
                if (A && xe !== null && t.mode & 1 && !(t.flags & 128)) Ma(), un(), t.flags |= 98560, o = !1;
                else if (o = kr(t), r !== null && r.dehydrated !== null) {
                    if (e === null) {
                        if (!o) throw Error(x(318));
                        if (o = t.memoizedState, o = o !== null ? o.dehydrated : null, !o) throw Error(x(317));
                        o[Ae] = t
                    } else un(), !(t.flags & 128) && (t.memoizedState = null), t.flags |= 4;
                    ie(t), o = !1
                } else Me !== null && (ti(Me), Me = null), o = !0;
                if (!o) return t.flags & 65536 ? t : null
            }
            return t.flags & 128 ? (t.lanes = n, t) : (r = r !== null, r !== (e !== null && e.memoizedState !== null) && r && (t.child.flags |= 8192, t.mode & 1 && (e === null || W.current & 1 ? Z === 0 && (Z = 3) : Ki())), t.updateQueue !== null && (t.flags |= 4), ie(t), null);
        case 4:
            return an(), Yo(e, t), e === null && Yn(t.stateNode.containerInfo), ie(t), null;
        case 10:
            return Pi(t.type._context), ie(t), null;
        case 17:
            return me(t.type) && Jr(), ie(t), null;
        case 19:
            if (B(W), o = t.memoizedState, o === null) return ie(t), null;
            if (r = (t.flags & 128) !== 0, i = o.rendering, i === null)
                if (r) Cn(o, !1);
                else {
                    if (Z !== 0 || e !== null && e.flags & 128)
                        for (e = t.child; e !== null;) {
                            if (i = ol(e), i !== null) {
                                for (t.flags |= 128, Cn(o, !1), r = i.updateQueue, r !== null && (t.updateQueue = r, t.flags |= 4), t.subtreeFlags = 0, r = n, n = t.child; n !== null;) o = n, e = r, o.flags &= 14680066, i = o.alternate, i === null ? (o.childLanes = 0, o.lanes = e, o.child = null, o.subtreeFlags = 0, o.memoizedProps = null, o.memoizedState = null, o.updateQueue = null, o.dependencies = null, o.stateNode = null) : (o.childLanes = i.childLanes, o.lanes = i.lanes, o.child = i.child, o.subtreeFlags = 0, o.deletions = null, o.memoizedProps = i.memoizedProps, o.memoizedState = i.memoizedState, o.updateQueue = i.updateQueue, o.type = i.type, e = i.dependencies, o.dependencies = e === null ? null : {
                                    lanes: e.lanes,
                                    firstContext: e.firstContext
                                }), n = n.sibling;
                                return O(W, W.current & 1 | 2), t.child
                            }
                            e = e.sibling
                        }
                    o.tail !== null && b() > dn && (t.flags |= 128, r = !0, Cn(o, !1), t.lanes = 4194304)
                }
            else {
                if (!r)
                    if (e = ol(i), e !== null) {
                        if (t.flags |= 128, r = !0, n = e.updateQueue, n !== null && (t.updateQueue = n, t.flags |= 4), Cn(o, !0), o.tail === null && o.tailMode === "hidden" && !i.alternate && !A) return ie(t), null
                    } else 2 * b() - o.renderingStartTime > dn && n !== 1073741824 && (t.flags |= 128, r = !0, Cn(o, !1), t.lanes = 4194304);
                o.isBackwards ? (i.sibling = t.child, t.child = i) : (n = o.last, n !== null ? n.sibling = i : t.child = i, o.last = i)
            }
            return o.tail !== null ? (t = o.tail, o.rendering = t, o.tail = t.sibling, o.renderingStartTime = b(), t.sibling = null, n = W.current, O(W, r ? n & 1 | 2 : n & 1), t) : (ie(t), null);
        case 22:
        case 23:
            return Qi(), r = t.memoizedState !== null, e !== null && e.memoizedState !== null !== r && (t.flags |= 8192), r && t.mode & 1 ? ve & 1073741824 && (ie(t), t.subtreeFlags & 6 && (t.flags |= 8192)) : ie(t), null;
        case 24:
            return null;
        case 25:
            return null
    }
    throw Error(x(156, t.tag))
}

function Jf(e, t) {
    switch (Ei(t), t.tag) {
        case 1:
            return me(t.type) && Jr(), e = t.flags, e & 65536 ? (t.flags = e & -65537 | 128, t) : null;
        case 3:
            return an(), B(ge), B(se), Mi(), e = t.flags, e & 65536 && !(e & 128) ? (t.flags = e & -65537 | 128, t) : null;
        case 5:
            return Fi(t), null;
        case 13:
            if (B(W), e = t.memoizedState, e !== null && e.dehydrated !== null) {
                if (t.alternate === null) throw Error(x(340));
                un()
            }
            return e = t.flags, e & 65536 ? (t.flags = e & -65537 | 128, t) : null;
        case 19:
            return B(W), null;
        case 4:
            return an(), null;
        case 10:
            return Pi(t.type._context), null;
        case 22:
        case 23:
            return Qi(), null;
        case 24:
            return null;
        default:
            return null
    }
}
var Cr = !1,
    ue = !1,
    qf = typeof WeakSet == "function" ? WeakSet : Set,
    C = null;

function Xt(e, t) {
    var n = e.ref;
    if (n !== null)
        if (typeof n == "function") try {
            n(null)
        } catch (r) {
            Q(e, t, r)
        } else n.current = null
}

function bo(e, t, n) {
    try {
        n()
    } catch (r) {
        Q(e, t, r)
    }
}
var ts = !1;

function ep(e, t) {
    if (Lo = br, e = wa(), Ci(e)) {
        if ("selectionStart" in e) var n = {
            start: e.selectionStart,
            end: e.selectionEnd
        };
        else e: {
            n = (n = e.ownerDocument) && n.defaultView || window;
            var r = n.getSelection && n.getSelection();
            if (r && r.rangeCount !== 0) {
                n = r.anchorNode;
                var l = r.anchorOffset,
                    o = r.focusNode;
                r = r.focusOffset;
                try {
                    n.nodeType, o.nodeType
                } catch {
                    n = null;
                    break e
                }
                var i = 0,
                    u = -1,
                    s = -1,
                    c = 0,
                    m = 0,
                    h = e,
                    g = null;
                t: for (;;) {
                    for (var k; h !== n || l !== 0 && h.nodeType !== 3 || (u = i + l), h !== o || r !== 0 && h.nodeType !== 3 || (s = i + r), h.nodeType === 3 && (i += h.nodeValue.length), (k = h.firstChild) !== null;) g = h, h = k;
                    for (;;) {
                        if (h === e) break t;
                        if (g === n && ++c === l && (u = i), g === o && ++m === r && (s = i), (k = h.nextSibling) !== null) break;
                        h = g, g = h.parentNode
                    }
                    h = k
                }
                n = u === -1 || s === -1 ? null : {
                    start: u,
                    end: s
                }
            } else n = null
        }
        n = n || {
            start: 0,
            end: 0
        }
    } else n = null;
    for (Ro = {
            focusedElem: e,
            selectionRange: n
        }, br = !1, C = t; C !== null;)
        if (t = C, e = t.child, (t.subtreeFlags & 1028) !== 0 && e !== null) e.return = t, C = e;
        else
            for (; C !== null;) {
                t = C;
                try {
                    var w = t.alternate;
                    if (t.flags & 1024) switch (t.tag) {
                        case 0:
                        case 11:
                        case 15:
                            break;
                        case 1:
                            if (w !== null) {
                                var S = w.memoizedProps,
                                    U = w.memoizedState,
                                    f = t.stateNode,
                                    d = f.getSnapshotBeforeUpdate(t.elementType === t.type ? S : Re(t.type, S), U);
                                f.__reactInternalSnapshotBeforeUpdate = d
                            }
                            break;
                        case 3:
                            var p = t.stateNode.containerInfo;
                            p.nodeType === 1 ? p.textContent = "" : p.nodeType === 9 && p.documentElement && p.removeChild(p.documentElement);
                            break;
                        case 5:
                        case 6:
                        case 4:
                        case 17:
                            break;
                        default:
                            throw Error(x(163))
                    }
                } catch (v) {
                    Q(t, t.return, v)
                }
                if (e = t.sibling, e !== null) {
                    e.return = t.return, C = e;
                    break
                }
                C = t.return
            }
    return w = ts, ts = !1, w
}

function Dn(e, t, n) {
    var r = t.updateQueue;
    if (r = r !== null ? r.lastEffect : null, r !== null) {
        var l = r = r.next;
        do {
            if ((l.tag & e) === e) {
                var o = l.destroy;
                l.destroy = void 0, o !== void 0 && bo(t, n, o)
            }
            l = l.next
        } while (l !== r)
    }
}

function Cl(e, t) {
    if (t = t.updateQueue, t = t !== null ? t.lastEffect : null, t !== null) {
        var n = t = t.next;
        do {
            if ((n.tag & e) === e) {
                var r = n.create;
                n.destroy = r()
            }
            n = n.next
        } while (n !== t)
    }
}

function Go(e) {
    var t = e.ref;
    if (t !== null) {
        var n = e.stateNode;
        switch (e.tag) {
            case 5:
                e = n;
                break;
            default:
                e = n
        }
        typeof t == "function" ? t(e) : t.current = e
    }
}

function yc(e) {
    var t = e.alternate;
    t !== null && (e.alternate = null, yc(t)), e.child = null, e.deletions = null, e.sibling = null, e.tag === 5 && (t = e.stateNode, t !== null && (delete t[Ae], delete t[Gn], delete t[Io], delete t[Df], delete t[Of])), e.stateNode = null, e.return = null, e.dependencies = null, e.memoizedProps = null, e.memoizedState = null, e.pendingProps = null, e.stateNode = null, e.updateQueue = null
}

function vc(e) {
    return e.tag === 5 || e.tag === 3 || e.tag === 4
}

function ns(e) {
    e: for (;;) {
        for (; e.sibling === null;) {
            if (e.return === null || vc(e.return)) return null;
            e = e.return
        }
        for (e.sibling.return = e.return, e = e.sibling; e.tag !== 5 && e.tag !== 6 && e.tag !== 18;) {
            if (e.flags & 2 || e.child === null || e.tag === 4) continue e;
            e.child.return = e, e = e.child
        }
        if (!(e.flags & 2)) return e.stateNode
    }
}

function Xo(e, t, n) {
    var r = e.tag;
    if (r === 5 || r === 6) e = e.stateNode, t ? n.nodeType === 8 ? n.parentNode.insertBefore(e, t) : n.insertBefore(e, t) : (n.nodeType === 8 ? (t = n.parentNode, t.insertBefore(e, n)) : (t = n, t.appendChild(e)), n = n._reactRootContainer, n != null || t.onclick !== null || (t.onclick = Zr));
    else if (r !== 4 && (e = e.child, e !== null))
        for (Xo(e, t, n), e = e.sibling; e !== null;) Xo(e, t, n), e = e.sibling
}

function Zo(e, t, n) {
    var r = e.tag;
    if (r === 5 || r === 6) e = e.stateNode, t ? n.insertBefore(e, t) : n.appendChild(e);
    else if (r !== 4 && (e = e.child, e !== null))
        for (Zo(e, t, n), e = e.sibling; e !== null;) Zo(e, t, n), e = e.sibling
}
var ne = null,
    Fe = !1;

function tt(e, t, n) {
    for (n = n.child; n !== null;) xc(e, t, n), n = n.sibling
}

function xc(e, t, n) {
    if (We && typeof We.onCommitFiberUnmount == "function") try {
        We.onCommitFiberUnmount(gl, n)
    } catch {}
    switch (n.tag) {
        case 5:
            ue || Xt(n, t);
        case 6:
            var r = ne,
                l = Fe;
            ne = null, tt(e, t, n), ne = r, Fe = l, ne !== null && (Fe ? (e = ne, n = n.stateNode, e.nodeType === 8 ? e.parentNode.removeChild(n) : e.removeChild(n)) : ne.removeChild(n.stateNode));
            break;
        case 18:
            ne !== null && (Fe ? (e = ne, n = n.stateNode, e.nodeType === 8 ? Gl(e.parentNode, n) : e.nodeType === 1 && Gl(e, n), Vn(e)) : Gl(ne, n.stateNode));
            break;
        case 4:
            r = ne, l = Fe, ne = n.stateNode.containerInfo, Fe = !0, tt(e, t, n), ne = r, Fe = l;
            break;
        case 0:
        case 11:
        case 14:
        case 15:
            if (!ue && (r = n.updateQueue, r !== null && (r = r.lastEffect, r !== null))) {
                l = r = r.next;
                do {
                    var o = l,
                        i = o.destroy;
                    o = o.tag, i !== void 0 && (o & 2 || o & 4) && bo(n, t, i), l = l.next
                } while (l !== r)
            }
            tt(e, t, n);
            break;
        case 1:
            if (!ue && (Xt(n, t), r = n.stateNode, typeof r.componentWillUnmount == "function")) try {
                r.props = n.memoizedProps, r.state = n.memoizedState, r.componentWillUnmount()
            } catch (u) {
                Q(n, t, u)
            }
            tt(e, t, n);
            break;
        case 21:
            tt(e, t, n);
            break;
        case 22:
            n.mode & 1 ? (ue = (r = ue) || n.memoizedState !== null, tt(e, t, n), ue = r) : tt(e, t, n);
            break;
        default:
            tt(e, t, n)
    }
}

function rs(e) {
    var t = e.updateQueue;
    if (t !== null) {
        e.updateQueue = null;
        var n = e.stateNode;
        n === null && (n = e.stateNode = new qf), t.forEach(function(r) {
            var l = ap.bind(null, e, r);
            n.has(r) || (n.add(r), r.then(l, l))
        })
    }
}

function Le(e, t) {
    var n = t.deletions;
    if (n !== null)
        for (var r = 0; r < n.length; r++) {
            var l = n[r];
            try {
                var o = e,
                    i = t,
                    u = i;
                e: for (; u !== null;) {
                    switch (u.tag) {
                        case 5:
                            ne = u.stateNode, Fe = !1;
                            break e;
                        case 3:
                            ne = u.stateNode.containerInfo, Fe = !0;
                            break e;
                        case 4:
                            ne = u.stateNode.containerInfo, Fe = !0;
                            break e
                    }
                    u = u.return
                }
                if (ne === null) throw Error(x(160));
                xc(o, i, l), ne = null, Fe = !1;
                var s = l.alternate;
                s !== null && (s.return = null), l.return = null
            } catch (c) {
                Q(l, t, c)
            }
        }
    if (t.subtreeFlags & 12854)
        for (t = t.child; t !== null;) kc(t, e), t = t.sibling
}

function kc(e, t) {
    var n = e.alternate,
        r = e.flags;
    switch (e.tag) {
        case 0:
        case 11:
        case 14:
        case 15:
            if (Le(t, e), $e(e), r & 4) {
                try {
                    Dn(3, e, e.return), Cl(3, e)
                } catch (S) {
                    Q(e, e.return, S)
                }
                try {
                    Dn(5, e, e.return)
                } catch (S) {
                    Q(e, e.return, S)
                }
            }
            break;
        case 1:
            Le(t, e), $e(e), r & 512 && n !== null && Xt(n, n.return);
            break;
        case 5:
            if (Le(t, e), $e(e), r & 512 && n !== null && Xt(n, n.return), e.flags & 32) {
                var l = e.stateNode;
                try {
                    Un(l, "")
                } catch (S) {
                    Q(e, e.return, S)
                }
            }
            if (r & 4 && (l = e.stateNode, l != null)) {
                var o = e.memoizedProps,
                    i = n !== null ? n.memoizedProps : o,
                    u = e.type,
                    s = e.updateQueue;
                if (e.updateQueue = null, s !== null) try {
                    u === "input" && o.type === "radio" && o.name != null && Ws(l, o), wo(u, i);
                    var c = wo(u, o);
                    for (i = 0; i < s.length; i += 2) {
                        var m = s[i],
                            h = s[i + 1];
                        m === "style" ? Ys(l, h) : m === "dangerouslySetInnerHTML" ? Qs(l, h) : m === "children" ? Un(l, h) : ci(l, m, h, c)
                    }
                    switch (u) {
                        case "input":
                            mo(l, o);
                            break;
                        case "textarea":
                            Hs(l, o);
                            break;
                        case "select":
                            var g = l._wrapperState.wasMultiple;
                            l._wrapperState.wasMultiple = !!o.multiple;
                            var k = o.value;
                            k != null ? Jt(l, !!o.multiple, k, !1) : g !== !!o.multiple && (o.defaultValue != null ? Jt(l, !!o.multiple, o.defaultValue, !0) : Jt(l, !!o.multiple, o.multiple ? [] : "", !1))
                    }
                    l[Gn] = o
                } catch (S) {
                    Q(e, e.return, S)
                }
            }
            break;
        case 6:
            if (Le(t, e), $e(e), r & 4) {
                if (e.stateNode === null) throw Error(x(162));
                l = e.stateNode, o = e.memoizedProps;
                try {
                    l.nodeValue = o
                } catch (S) {
                    Q(e, e.return, S)
                }
            }
            break;
        case 3:
            if (Le(t, e), $e(e), r & 4 && n !== null && n.memoizedState.isDehydrated) try {
                Vn(t.containerInfo)
            } catch (S) {
                Q(e, e.return, S)
            }
            break;
        case 4:
            Le(t, e), $e(e);
            break;
        case 13:
            Le(t, e), $e(e), l = e.child, l.flags & 8192 && (o = l.memoizedState !== null, l.stateNode.isHidden = o, !o || l.alternate !== null && l.alternate.memoizedState !== null || (Hi = b())), r & 4 && rs(e);
            break;
        case 22:
            if (m = n !== null && n.memoizedState !== null, e.mode & 1 ? (ue = (c = ue) || m, Le(t, e), ue = c) : Le(t, e), $e(e), r & 8192) {
                if (c = e.memoizedState !== null, (e.stateNode.isHidden = c) && !m && e.mode & 1)
                    for (C = e, m = e.child; m !== null;) {
                        for (h = C = m; C !== null;) {
                            switch (g = C, k = g.child, g.tag) {
                                case 0:
                                case 11:
                                case 14:
                                case 15:
                                    Dn(4, g, g.return);
                                    break;
                                case 1:
                                    Xt(g, g.return);
                                    var w = g.stateNode;
                                    if (typeof w.componentWillUnmount == "function") {
                                        r = g, n = g.return;
                                        try {
                                            t = r, w.props = t.memoizedProps, w.state = t.memoizedState, w.componentWillUnmount()
                                        } catch (S) {
                                            Q(r, n, S)
                                        }
                                    }
                                    break;
                                case 5:
                                    Xt(g, g.return);
                                    break;
                                case 22:
                                    if (g.memoizedState !== null) {
                                        os(h);
                                        continue
                                    }
                            }
                            k !== null ? (k.return = g, C = k) : os(h)
                        }
                        m = m.sibling
                    }
                e: for (m = null, h = e;;) {
                    if (h.tag === 5) {
                        if (m === null) {
                            m = h;
                            try {
                                l = h.stateNode, c ? (o = l.style, typeof o.setProperty == "function" ? o.setProperty("display", "none", "important") : o.display = "none") : (u = h.stateNode, s = h.memoizedProps.style, i = s != null && s.hasOwnProperty("display") ? s.display : null, u.style.display = Ks("display", i))
                            } catch (S) {
                                Q(e, e.return, S)
                            }
                        }
                    } else if (h.tag === 6) {
                        if (m === null) try {
                            h.stateNode.nodeValue = c ? "" : h.memoizedProps
                        } catch (S) {
                            Q(e, e.return, S)
                        }
                    } else if ((h.tag !== 22 && h.tag !== 23 || h.memoizedState === null || h === e) && h.child !== null) {
                        h.child.return = h, h = h.child;
                        continue
                    }
                    if (h === e) break e;
                    for (; h.sibling === null;) {
                        if (h.return === null || h.return === e) break e;
                        m === h && (m = null), h = h.return
                    }
                    m === h && (m = null), h.sibling.return = h.return, h = h.sibling
                }
            }
            break;
        case 19:
            Le(t, e), $e(e), r & 4 && rs(e);
            break;
        case 21:
            break;
        default:
            Le(t, e), $e(e)
    }
}

function $e(e) {
    var t = e.flags;
    if (t & 2) {
        try {
            e: {
                for (var n = e.return; n !== null;) {
                    if (vc(n)) {
                        var r = n;
                        break e
                    }
                    n = n.return
                }
                throw Error(x(160))
            }
            switch (r.tag) {
                case 5:
                    var l = r.stateNode;
                    r.flags & 32 && (Un(l, ""), r.flags &= -33);
                    var o = ns(e);
                    Zo(e, o, l);
                    break;
                case 3:
                case 4:
                    var i = r.stateNode.containerInfo,
                        u = ns(e);
                    Xo(e, u, i);
                    break;
                default:
                    throw Error(x(161))
            }
        }
        catch (s) {
            Q(e, e.return, s)
        }
        e.flags &= -3
    }
    t & 4096 && (e.flags &= -4097)
}

function tp(e, t, n) {
    C = e, wc(e)
}

function wc(e, t, n) {
    for (var r = (e.mode & 1) !== 0; C !== null;) {
        var l = C,
            o = l.child;
        if (l.tag === 22 && r) {
            var i = l.memoizedState !== null || Cr;
            if (!i) {
                var u = l.alternate,
                    s = u !== null && u.memoizedState !== null || ue;
                u = Cr;
                var c = ue;
                if (Cr = i, (ue = s) && !c)
                    for (C = l; C !== null;) i = C, s = i.child, i.tag === 22 && i.memoizedState !== null ? is(l) : s !== null ? (s.return = i, C = s) : is(l);
                for (; o !== null;) C = o, wc(o), o = o.sibling;
                C = l, Cr = u, ue = c
            }
            ls(e)
        } else l.subtreeFlags & 8772 && o !== null ? (o.return = l, C = o) : ls(e)
    }
}

function ls(e) {
    for (; C !== null;) {
        var t = C;
        if (t.flags & 8772) {
            var n = t.alternate;
            try {
                if (t.flags & 8772) switch (t.tag) {
                    case 0:
                    case 11:
                    case 15:
                        ue || Cl(5, t);
                        break;
                    case 1:
                        var r = t.stateNode;
                        if (t.flags & 4 && !ue)
                            if (n === null) r.componentDidMount();
                            else {
                                var l = t.elementType === t.type ? n.memoizedProps : Re(t.type, n.memoizedProps);
                                r.componentDidUpdate(l, n.memoizedState, r.__reactInternalSnapshotBeforeUpdate)
                            } var o = t.updateQueue;
                        o !== null && Wu(t, o, r);
                        break;
                    case 3:
                        var i = t.updateQueue;
                        if (i !== null) {
                            if (n = null, t.child !== null) switch (t.child.tag) {
                                case 5:
                                    n = t.child.stateNode;
                                    break;
                                case 1:
                                    n = t.child.stateNode
                            }
                            Wu(t, i, n)
                        }
                        break;
                    case 5:
                        var u = t.stateNode;
                        if (n === null && t.flags & 4) {
                            n = u;
                            var s = t.memoizedProps;
                            switch (t.type) {
                                case "button":
                                case "input":
                                case "select":
                                case "textarea":
                                    s.autoFocus && n.focus();
                                    break;
                                case "img":
                                    s.src && (n.src = s.src)
                            }
                        }
                        break;
                    case 6:
                        break;
                    case 4:
                        break;
                    case 12:
                        break;
                    case 13:
                        if (t.memoizedState === null) {
                            var c = t.alternate;
                            if (c !== null) {
                                var m = c.memoizedState;
                                if (m !== null) {
                                    var h = m.dehydrated;
                                    h !== null && Vn(h)
                                }
                            }
                        }
                        break;
                    case 19:
                    case 17:
                    case 21:
                    case 22:
                    case 23:
                    case 25:
                        break;
                    default:
                        throw Error(x(163))
                }
                ue || t.flags & 512 && Go(t)
            } catch (g) {
                Q(t, t.return, g)
            }
        }
        if (t === e) {
            C = null;
            break
        }
        if (n = t.sibling, n !== null) {
            n.return = t.return, C = n;
            break
        }
        C = t.return
    }
}

function os(e) {
    for (; C !== null;) {
        var t = C;
        if (t === e) {
            C = null;
            break
        }
        var n = t.sibling;
        if (n !== null) {
            n.return = t.return, C = n;
            break
        }
        C = t.return
    }
}

function is(e) {
    for (; C !== null;) {
        var t = C;
        try {
            switch (t.tag) {
                case 0:
                case 11:
                case 15:
                    var n = t.return;
                    try {
                        Cl(4, t)
                    } catch (s) {
                        Q(t, n, s)
                    }
                    break;
                case 1:
                    var r = t.stateNode;
                    if (typeof r.componentDidMount == "function") {
                        var l = t.return;
                        try {
                            r.componentDidMount()
                        } catch (s) {
                            Q(t, l, s)
                        }
                    }
                    var o = t.return;
                    try {
                        Go(t)
                    } catch (s) {
                        Q(t, o, s)
                    }
                    break;
                case 5:
                    var i = t.return;
                    try {
                        Go(t)
                    } catch (s) {
                        Q(t, i, s)
                    }
            }
        } catch (s) {
            Q(t, t.return, s)
        }
        if (t === e) {
            C = null;
            break
        }
        var u = t.sibling;
        if (u !== null) {
            u.return = t.return, C = u;
            break
        }
        C = t.return
    }
}
var np = Math.ceil,
    sl = et.ReactCurrentDispatcher,
    Ai = et.ReactCurrentOwner,
    ze = et.ReactCurrentBatchConfig,
    I = 0,
    te = null,
    G = null,
    re = 0,
    ve = 0,
    Zt = xt(0),
    Z = 0,
    tr = null,
    Mt = 0,
    jl = 0,
    Wi = 0,
    On = null,
    pe = null,
    Hi = 0,
    dn = 1 / 0,
    Qe = null,
    al = !1,
    Jo = null,
    pt = null,
    jr = !1,
    ut = null,
    cl = 0,
    $n = 0,
    qo = null,
    Ur = -1,
    Ar = 0;

function ce() {
    return I & 6 ? b() : Ur !== -1 ? Ur : Ur = b()
}

function ht(e) {
    return e.mode & 1 ? I & 2 && re !== 0 ? re & -re : Bf.transition !== null ? (Ar === 0 && (Ar = oa()), Ar) : (e = D, e !== 0 || (e = window.event, e = e === void 0 ? 16 : fa(e.type)), e) : 1
}

function De(e, t, n, r) {
    if (50 < $n) throw $n = 0, qo = null, Error(x(185));
    rr(e, n, r), (!(I & 2) || e !== te) && (e === te && (!(I & 2) && (jl |= n), Z === 4 && ot(e, re)), ye(e, r), n === 1 && I === 0 && !(t.mode & 1) && (dn = b() + 500, kl && kt()))
}

function ye(e, t) {
    var n = e.callbackNode;
    $d(e, t);
    var r = Yr(e, e === te ? re : 0);
    if (r === 0) n !== null && gu(n), e.callbackNode = null, e.callbackPriority = 0;
    else if (t = r & -r, e.callbackPriority !== t) {
        if (n != null && gu(n), t === 1) e.tag === 0 ? $f(us.bind(null, e)) : La(us.bind(null, e)), Mf(function() {
            !(I & 6) && kt()
        }), n = null;
        else {
            switch (ia(r)) {
                case 1:
                    n = gi;
                    break;
                case 4:
                    n = ra;
                    break;
                case 16:
                    n = Kr;
                    break;
                case 536870912:
                    n = la;
                    break;
                default:
                    n = Kr
            }
            n = Pc(n, Sc.bind(null, e))
        }
        e.callbackPriority = t, e.callbackNode = n
    }
}

function Sc(e, t) {
    if (Ur = -1, Ar = 0, I & 6) throw Error(x(327));
    var n = e.callbackNode;
    if (rn() && e.callbackNode !== n) return null;
    var r = Yr(e, e === te ? re : 0);
    if (r === 0) return null;
    if (r & 30 || r & e.expiredLanes || t) t = dl(e, r);
    else {
        t = r;
        var l = I;
        I |= 2;
        var o = jc();
        (te !== e || re !== t) && (Qe = null, dn = b() + 500, Pt(e, t));
        do try {
            op();
            break
        } catch (u) {
            Cc(e, u)
        }
        while (!0);
        _i(), sl.current = o, I = l, G !== null ? t = 0 : (te = null, re = 0, t = Z)
    }
    if (t !== 0) {
        if (t === 2 && (l = To(e), l !== 0 && (r = l, t = ei(e, l))), t === 1) throw n = tr, Pt(e, 0), ot(e, r), ye(e, b()), n;
        if (t === 6) ot(e, r);
        else {
            if (l = e.current.alternate, !(r & 30) && !rp(l) && (t = dl(e, r), t === 2 && (o = To(e), o !== 0 && (r = o, t = ei(e, o))), t === 1)) throw n = tr, Pt(e, 0), ot(e, r), ye(e, b()), n;
            switch (e.finishedWork = l, e.finishedLanes = r, t) {
                case 0:
                case 1:
                    throw Error(x(345));
                case 2:
                    jt(e, pe, Qe);
                    break;
                case 3:
                    if (ot(e, r), (r & 130023424) === r && (t = Hi + 500 - b(), 10 < t)) {
                        if (Yr(e, 0) !== 0) break;
                        if (l = e.suspendedLanes, (l & r) !== r) {
                            ce(), e.pingedLanes |= e.suspendedLanes & l;
                            break
                        }
                        e.timeoutHandle = Mo(jt.bind(null, e, pe, Qe), t);
                        break
                    }
                    jt(e, pe, Qe);
                    break;
                case 4:
                    if (ot(e, r), (r & 4194240) === r) break;
                    for (t = e.eventTimes, l = -1; 0 < r;) {
                        var i = 31 - Ie(r);
                        o = 1 << i, i = t[i], i > l && (l = i), r &= ~o
                    }
                    if (r = l, r = b() - r, r = (120 > r ? 120 : 480 > r ? 480 : 1080 > r ? 1080 : 1920 > r ? 1920 : 3e3 > r ? 3e3 : 4320 > r ? 4320 : 1960 * np(r / 1960)) - r, 10 < r) {
                        e.timeoutHandle = Mo(jt.bind(null, e, pe, Qe), r);
                        break
                    }
                    jt(e, pe, Qe);
                    break;
                case 5:
                    jt(e, pe, Qe);
                    break;
                default:
                    throw Error(x(329))
            }
        }
    }
    return ye(e, b()), e.callbackNode === n ? Sc.bind(null, e) : null
}

function ei(e, t) {
    var n = On;
    return e.current.memoizedState.isDehydrated && (Pt(e, t).flags |= 256), e = dl(e, t), e !== 2 && (t = pe, pe = n, t !== null && ti(t)), e
}

function ti(e) {
    pe === null ? pe = e : pe.push.apply(pe, e)
}

function rp(e) {
    for (var t = e;;) {
        if (t.flags & 16384) {
            var n = t.updateQueue;
            if (n !== null && (n = n.stores, n !== null))
                for (var r = 0; r < n.length; r++) {
                    var l = n[r],
                        o = l.getSnapshot;
                    l = l.value;
                    try {
                        if (!Oe(o(), l)) return !1
                    } catch {
                        return !1
                    }
                }
        }
        if (n = t.child, t.subtreeFlags & 16384 && n !== null) n.return = t, t = n;
        else {
            if (t === e) break;
            for (; t.sibling === null;) {
                if (t.return === null || t.return === e) return !0;
                t = t.return
            }
            t.sibling.return = t.return, t = t.sibling
        }
    }
    return !0
}

function ot(e, t) {
    for (t &= ~Wi, t &= ~jl, e.suspendedLanes |= t, e.pingedLanes &= ~t, e = e.expirationTimes; 0 < t;) {
        var n = 31 - Ie(t),
            r = 1 << n;
        e[n] = -1, t &= ~r
    }
}

function us(e) {
    if (I & 6) throw Error(x(327));
    rn();
    var t = Yr(e, 0);
    if (!(t & 1)) return ye(e, b()), null;
    var n = dl(e, t);
    if (e.tag !== 0 && n === 2) {
        var r = To(e);
        r !== 0 && (t = r, n = ei(e, r))
    }
    if (n === 1) throw n = tr, Pt(e, 0), ot(e, t), ye(e, b()), n;
    if (n === 6) throw Error(x(345));
    return e.finishedWork = e.current.alternate, e.finishedLanes = t, jt(e, pe, Qe), ye(e, b()), null
}

function Vi(e, t) {
    var n = I;
    I |= 1;
    try {
        return e(t)
    } finally {
        I = n, I === 0 && (dn = b() + 500, kl && kt())
    }
}

function It(e) {
    ut !== null && ut.tag === 0 && !(I & 6) && rn();
    var t = I;
    I |= 1;
    var n = ze.transition,
        r = D;
    try {
        if (ze.transition = null, D = 1, e) return e()
    } finally {
        D = r, ze.transition = n, I = t, !(I & 6) && kt()
    }
}

function Qi() {
    ve = Zt.current, B(Zt)
}

function Pt(e, t) {
    e.finishedWork = null, e.finishedLanes = 0;
    var n = e.timeoutHandle;
    if (n !== -1 && (e.timeoutHandle = -1, Ff(n)), G !== null)
        for (n = G.return; n !== null;) {
            var r = n;
            switch (Ei(r), r.tag) {
                case 1:
                    r = r.type.childContextTypes, r != null && Jr();
                    break;
                case 3:
                    an(), B(ge), B(se), Mi();
                    break;
                case 5:
                    Fi(r);
                    break;
                case 4:
                    an();
                    break;
                case 13:
                    B(W);
                    break;
                case 19:
                    B(W);
                    break;
                case 10:
                    Pi(r.type._context);
                    break;
                case 22:
                case 23:
                    Qi()
            }
            n = n.return
        }
    if (te = e, G = e = gt(e.current, null), re = ve = t, Z = 0, tr = null, Wi = jl = Mt = 0, pe = On = null, zt !== null) {
        for (t = 0; t < zt.length; t++)
            if (n = zt[t], r = n.interleaved, r !== null) {
                n.interleaved = null;
                var l = r.next,
                    o = n.pending;
                if (o !== null) {
                    var i = o.next;
                    o.next = l, r.next = i
                }
                n.pending = r
            } zt = null
    }
    return e
}

function Cc(e, t) {
    do {
        var n = G;
        try {
            if (_i(), Or.current = ul, il) {
                for (var r = H.memoizedState; r !== null;) {
                    var l = r.queue;
                    l !== null && (l.pending = null), r = r.next
                }
                il = !1
            }
            if (Ft = 0, ee = X = H = null, In = !1, Jn = 0, Ai.current = null, n === null || n.return === null) {
                Z = 1, tr = t, G = null;
                break
            }
            e: {
                var o = e,
                    i = n.return,
                    u = n,
                    s = t;
                if (t = re, u.flags |= 32768, s !== null && typeof s == "object" && typeof s.then == "function") {
                    var c = s,
                        m = u,
                        h = m.tag;
                    if (!(m.mode & 1) && (h === 0 || h === 11 || h === 15)) {
                        var g = m.alternate;
                        g ? (m.updateQueue = g.updateQueue, m.memoizedState = g.memoizedState, m.lanes = g.lanes) : (m.updateQueue = null, m.memoizedState = null)
                    }
                    var k = bu(i);
                    if (k !== null) {
                        k.flags &= -257, Gu(k, i, u, o, t), k.mode & 1 && Yu(o, c, t), t = k, s = c;
                        var w = t.updateQueue;
                        if (w === null) {
                            var S = new Set;
                            S.add(s), t.updateQueue = S
                        } else w.add(s);
                        break e
                    } else {
                        if (!(t & 1)) {
                            Yu(o, c, t), Ki();
                            break e
                        }
                        s = Error(x(426))
                    }
                } else if (A && u.mode & 1) {
                    var U = bu(i);
                    if (U !== null) {
                        !(U.flags & 65536) && (U.flags |= 256), Gu(U, i, u, o, t), Ti(cn(s, u));
                        break e
                    }
                }
                o = s = cn(s, u),
                Z !== 4 && (Z = 2),
                On === null ? On = [o] : On.push(o),
                o = i;do {
                    switch (o.tag) {
                        case 3:
                            o.flags |= 65536, t &= -t, o.lanes |= t;
                            var f = ic(o, s, t);
                            Au(o, f);
                            break e;
                        case 1:
                            u = s;
                            var d = o.type,
                                p = o.stateNode;
                            if (!(o.flags & 128) && (typeof d.getDerivedStateFromError == "function" || p !== null && typeof p.componentDidCatch == "function" && (pt === null || !pt.has(p)))) {
                                o.flags |= 65536, t &= -t, o.lanes |= t;
                                var v = uc(o, u, t);
                                Au(o, v);
                                break e
                            }
                    }
                    o = o.return
                } while (o !== null)
            }
            Tc(n)
        } catch (j) {
            t = j, G === n && n !== null && (G = n = n.return);
            continue
        }
        break
    } while (!0)
}

function jc() {
    var e = sl.current;
    return sl.current = ul, e === null ? ul : e
}

function Ki() {
    (Z === 0 || Z === 3 || Z === 2) && (Z = 4), te === null || !(Mt & 268435455) && !(jl & 268435455) || ot(te, re)
}

function dl(e, t) {
    var n = I;
    I |= 2;
    var r = jc();
    (te !== e || re !== t) && (Qe = null, Pt(e, t));
    do try {
        lp();
        break
    } catch (l) {
        Cc(e, l)
    }
    while (!0);
    if (_i(), I = n, sl.current = r, G !== null) throw Error(x(261));
    return te = null, re = 0, Z
}

function lp() {
    for (; G !== null;) Ec(G)
}

function op() {
    for (; G !== null && !Pd();) Ec(G)
}

function Ec(e) {
    var t = _c(e.alternate, e, ve);
    e.memoizedProps = e.pendingProps, t === null ? Tc(e) : G = t, Ai.current = null
}

function Tc(e) {
    var t = e;
    do {
        var n = t.alternate;
        if (e = t.return, t.flags & 32768) {
            if (n = Jf(n, t), n !== null) {
                n.flags &= 32767, G = n;
                return
            }
            if (e !== null) e.flags |= 32768, e.subtreeFlags = 0, e.deletions = null;
            else {
                Z = 6, G = null;
                return
            }
        } else if (n = Zf(n, t, ve), n !== null) {
            G = n;
            return
        }
        if (t = t.sibling, t !== null) {
            G = t;
            return
        }
        G = t = e
    } while (t !== null);
    Z === 0 && (Z = 5)
}

function jt(e, t, n) {
    var r = D,
        l = ze.transition;
    try {
        ze.transition = null, D = 1, ip(e, t, n, r)
    } finally {
        ze.transition = l, D = r
    }
    return null
}

function ip(e, t, n, r) {
    do rn(); while (ut !== null);
    if (I & 6) throw Error(x(327));
    n = e.finishedWork;
    var l = e.finishedLanes;
    if (n === null) return null;
    if (e.finishedWork = null, e.finishedLanes = 0, n === e.current) throw Error(x(177));
    e.callbackNode = null, e.callbackPriority = 0;
    var o = n.lanes | n.childLanes;
    if (Bd(e, o), e === te && (G = te = null, re = 0), !(n.subtreeFlags & 2064) && !(n.flags & 2064) || jr || (jr = !0, Pc(Kr, function() {
            return rn(), null
        })), o = (n.flags & 15990) !== 0, n.subtreeFlags & 15990 || o) {
        o = ze.transition, ze.transition = null;
        var i = D;
        D = 1;
        var u = I;
        I |= 4, Ai.current = null, ep(e, n), kc(n, e), Tf(Ro), br = !!Lo, Ro = Lo = null, e.current = n, tp(n), Nd(), I = u, D = i, ze.transition = o
    } else e.current = n;
    if (jr && (jr = !1, ut = e, cl = l), o = e.pendingLanes, o === 0 && (pt = null), Fd(n.stateNode), ye(e, b()), t !== null)
        for (r = e.onRecoverableError, n = 0; n < t.length; n++) l = t[n], r(l.value, {
            componentStack: l.stack,
            digest: l.digest
        });
    if (al) throw al = !1, e = Jo, Jo = null, e;
    return cl & 1 && e.tag !== 0 && rn(), o = e.pendingLanes, o & 1 ? e === qo ? $n++ : ($n = 0, qo = e) : $n = 0, kt(), null
}

function rn() {
    if (ut !== null) {
        var e = ia(cl),
            t = ze.transition,
            n = D;
        try {
            if (ze.transition = null, D = 16 > e ? 16 : e, ut === null) var r = !1;
            else {
                if (e = ut, ut = null, cl = 0, I & 6) throw Error(x(331));
                var l = I;
                for (I |= 4, C = e.current; C !== null;) {
                    var o = C,
                        i = o.child;
                    if (C.flags & 16) {
                        var u = o.deletions;
                        if (u !== null) {
                            for (var s = 0; s < u.length; s++) {
                                var c = u[s];
                                for (C = c; C !== null;) {
                                    var m = C;
                                    switch (m.tag) {
                                        case 0:
                                        case 11:
                                        case 15:
                                            Dn(8, m, o)
                                    }
                                    var h = m.child;
                                    if (h !== null) h.return = m, C = h;
                                    else
                                        for (; C !== null;) {
                                            m = C;
                                            var g = m.sibling,
                                                k = m.return;
                                            if (yc(m), m === c) {
                                                C = null;
                                                break
                                            }
                                            if (g !== null) {
                                                g.return = k, C = g;
                                                break
                                            }
                                            C = k
                                        }
                                }
                            }
                            var w = o.alternate;
                            if (w !== null) {
                                var S = w.child;
                                if (S !== null) {
                                    w.child = null;
                                    do {
                                        var U = S.sibling;
                                        S.sibling = null, S = U
                                    } while (S !== null)
                                }
                            }
                            C = o
                        }
                    }
                    if (o.subtreeFlags & 2064 && i !== null) i.return = o, C = i;
                    else e: for (; C !== null;) {
                        if (o = C, o.flags & 2048) switch (o.tag) {
                            case 0:
                            case 11:
                            case 15:
                                Dn(9, o, o.return)
                        }
                        var f = o.sibling;
                        if (f !== null) {
                            f.return = o.return, C = f;
                            break e
                        }
                        C = o.return
                    }
                }
                var d = e.current;
                for (C = d; C !== null;) {
                    i = C;
                    var p = i.child;
                    if (i.subtreeFlags & 2064 && p !== null) p.return = i, C = p;
                    else e: for (i = d; C !== null;) {
                        if (u = C, u.flags & 2048) try {
                            switch (u.tag) {
                                case 0:
                                case 11:
                                case 15:
                                    Cl(9, u)
                            }
                        } catch (j) {
                            Q(u, u.return, j)
                        }
                        if (u === i) {
                            C = null;
                            break e
                        }
                        var v = u.sibling;
                        if (v !== null) {
                            v.return = u.return, C = v;
                            break e
                        }
                        C = u.return
                    }
                }
                if (I = l, kt(), We && typeof We.onPostCommitFiberRoot == "function") try {
                    We.onPostCommitFiberRoot(gl, e)
                } catch {}
                r = !0
            }
            return r
        } finally {
            D = n, ze.transition = t
        }
    }
    return !1
}

function ss(e, t, n) {
    t = cn(n, t), t = ic(e, t, 1), e = ft(e, t, 1), t = ce(), e !== null && (rr(e, 1, t), ye(e, t))
}

function Q(e, t, n) {
    if (e.tag === 3) ss(e, e, n);
    else
        for (; t !== null;) {
            if (t.tag === 3) {
                ss(t, e, n);
                break
            } else if (t.tag === 1) {
                var r = t.stateNode;
                if (typeof t.type.getDerivedStateFromError == "function" || typeof r.componentDidCatch == "function" && (pt === null || !pt.has(r))) {
                    e = cn(n, e), e = uc(t, e, 1), t = ft(t, e, 1), e = ce(), t !== null && (rr(t, 1, e), ye(t, e));
                    break
                }
            }
            t = t.return
        }
}

function up(e, t, n) {
    var r = e.pingCache;
    r !== null && r.delete(t), t = ce(), e.pingedLanes |= e.suspendedLanes & n, te === e && (re & n) === n && (Z === 4 || Z === 3 && (re & 130023424) === re && 500 > b() - Hi ? Pt(e, 0) : Wi |= n), ye(e, t)
}

function zc(e, t) {
    t === 0 && (e.mode & 1 ? (t = hr, hr <<= 1, !(hr & 130023424) && (hr = 4194304)) : t = 1);
    var n = ce();
    e = Je(e, t), e !== null && (rr(e, t, n), ye(e, n))
}

function sp(e) {
    var t = e.memoizedState,
        n = 0;
    t !== null && (n = t.retryLane), zc(e, n)
}

function ap(e, t) {
    var n = 0;
    switch (e.tag) {
        case 13:
            var r = e.stateNode,
                l = e.memoizedState;
            l !== null && (n = l.retryLane);
            break;
        case 19:
            r = e.stateNode;
            break;
        default:
            throw Error(x(314))
    }
    r !== null && r.delete(t), zc(e, n)
}
var _c;
_c = function(e, t, n) {
    if (e !== null)
        if (e.memoizedProps !== t.pendingProps || ge.current) he = !0;
        else {
            if (!(e.lanes & n) && !(t.flags & 128)) return he = !1, Xf(e, t, n);
            he = !!(e.flags & 131072)
        }
    else he = !1, A && t.flags & 1048576 && Ra(t, tl, t.index);
    switch (t.lanes = 0, t.tag) {
        case 2:
            var r = t.type;
            Br(e, t), e = t.pendingProps;
            var l = on(t, se.current);
            nn(t, n), l = Di(null, t, r, e, l, n);
            var o = Oi();
            return t.flags |= 1, typeof l == "object" && l !== null && typeof l.render == "function" && l.$$typeof === void 0 ? (t.tag = 1, t.memoizedState = null, t.updateQueue = null, me(r) ? (o = !0, qr(t)) : o = !1, t.memoizedState = l.state !== null && l.state !== void 0 ? l.state : null, Li(t), l.updater = Sl, t.stateNode = l, l._reactInternals = t, Ao(t, r, e, n), t = Vo(null, t, r, !0, o, n)) : (t.tag = 0, A && o && ji(t), ae(null, t, l, n), t = t.child), t;
        case 16:
            r = t.elementType;
            e: {
                switch (Br(e, t), e = t.pendingProps, l = r._init, r = l(r._payload), t.type = r, l = t.tag = dp(r), e = Re(r, e), l) {
                    case 0:
                        t = Ho(null, t, r, e, n);
                        break e;
                    case 1:
                        t = Ju(null, t, r, e, n);
                        break e;
                    case 11:
                        t = Xu(null, t, r, e, n);
                        break e;
                    case 14:
                        t = Zu(null, t, r, Re(r.type, e), n);
                        break e
                }
                throw Error(x(306, r, ""))
            }
            return t;
        case 0:
            return r = t.type, l = t.pendingProps, l = t.elementType === r ? l : Re(r, l), Ho(e, t, r, l, n);
        case 1:
            return r = t.type, l = t.pendingProps, l = t.elementType === r ? l : Re(r, l), Ju(e, t, r, l, n);
        case 3:
            e: {
                if (dc(t), e === null) throw Error(x(387));r = t.pendingProps,
                o = t.memoizedState,
                l = o.element,
                $a(e, t),
                ll(t, r, null, n);
                var i = t.memoizedState;
                if (r = i.element, o.isDehydrated)
                    if (o = {
                            element: r,
                            isDehydrated: !1,
                            cache: i.cache,
                            pendingSuspenseBoundaries: i.pendingSuspenseBoundaries,
                            transitions: i.transitions
                        }, t.updateQueue.baseState = o, t.memoizedState = o, t.flags & 256) {
                        l = cn(Error(x(423)), t), t = qu(e, t, r, n, l);
                        break e
                    } else if (r !== l) {
                    l = cn(Error(x(424)), t), t = qu(e, t, r, n, l);
                    break e
                } else
                    for (xe = dt(t.stateNode.containerInfo.firstChild), ke = t, A = !0, Me = null, n = Da(t, null, r, n), t.child = n; n;) n.flags = n.flags & -3 | 4096, n = n.sibling;
                else {
                    if (un(), r === l) {
                        t = qe(e, t, n);
                        break e
                    }
                    ae(e, t, r, n)
                }
                t = t.child
            }
            return t;
        case 5:
            return Ba(t), e === null && $o(t), r = t.type, l = t.pendingProps, o = e !== null ? e.memoizedProps : null, i = l.children, Fo(r, l) ? i = null : o !== null && Fo(r, o) && (t.flags |= 32), cc(e, t), ae(e, t, i, n), t.child;
        case 6:
            return e === null && $o(t), null;
        case 13:
            return fc(e, t, n);
        case 4:
            return Ri(t, t.stateNode.containerInfo), r = t.pendingProps, e === null ? t.child = sn(t, null, r, n) : ae(e, t, r, n), t.child;
        case 11:
            return r = t.type, l = t.pendingProps, l = t.elementType === r ? l : Re(r, l), Xu(e, t, r, l, n);
        case 7:
            return ae(e, t, t.pendingProps, n), t.child;
        case 8:
            return ae(e, t, t.pendingProps.children, n), t.child;
        case 12:
            return ae(e, t, t.pendingProps.children, n), t.child;
        case 10:
            e: {
                if (r = t.type._context, l = t.pendingProps, o = t.memoizedProps, i = l.value, O(nl, r._currentValue), r._currentValue = i, o !== null)
                    if (Oe(o.value, i)) {
                        if (o.children === l.children && !ge.current) {
                            t = qe(e, t, n);
                            break e
                        }
                    } else
                        for (o = t.child, o !== null && (o.return = t); o !== null;) {
                            var u = o.dependencies;
                            if (u !== null) {
                                i = o.child;
                                for (var s = u.firstContext; s !== null;) {
                                    if (s.context === r) {
                                        if (o.tag === 1) {
                                            s = Ge(-1, n & -n), s.tag = 2;
                                            var c = o.updateQueue;
                                            if (c !== null) {
                                                c = c.shared;
                                                var m = c.pending;
                                                m === null ? s.next = s : (s.next = m.next, m.next = s), c.pending = s
                                            }
                                        }
                                        o.lanes |= n, s = o.alternate, s !== null && (s.lanes |= n), Bo(o.return, n, t), u.lanes |= n;
                                        break
                                    }
                                    s = s.next
                                }
                            } else if (o.tag === 10) i = o.type === t.type ? null : o.child;
                            else if (o.tag === 18) {
                                if (i = o.return, i === null) throw Error(x(341));
                                i.lanes |= n, u = i.alternate, u !== null && (u.lanes |= n), Bo(i, n, t), i = o.sibling
                            } else i = o.child;
                            if (i !== null) i.return = o;
                            else
                                for (i = o; i !== null;) {
                                    if (i === t) {
                                        i = null;
                                        break
                                    }
                                    if (o = i.sibling, o !== null) {
                                        o.return = i.return, i = o;
                                        break
                                    }
                                    i = i.return
                                }
                            o = i
                        }
                ae(e, t, l.children, n),
                t = t.child
            }
            return t;
        case 9:
            return l = t.type, r = t.pendingProps.children, nn(t, n), l = _e(l), r = r(l), t.flags |= 1, ae(e, t, r, n), t.child;
        case 14:
            return r = t.type, l = Re(r, t.pendingProps), l = Re(r.type, l), Zu(e, t, r, l, n);
        case 15:
            return sc(e, t, t.type, t.pendingProps, n);
        case 17:
            return r = t.type, l = t.pendingProps, l = t.elementType === r ? l : Re(r, l), Br(e, t), t.tag = 1, me(r) ? (e = !0, qr(t)) : e = !1, nn(t, n), oc(t, r, l), Ao(t, r, l, n), Vo(null, t, r, !0, e, n);
        case 19:
            return pc(e, t, n);
        case 22:
            return ac(e, t, n)
    }
    throw Error(x(156, t.tag))
};

function Pc(e, t) {
    return na(e, t)
}

function cp(e, t, n, r) {
    this.tag = e, this.key = n, this.sibling = this.child = this.return = this.stateNode = this.type = this.elementType = null, this.index = 0, this.ref = null, this.pendingProps = t, this.dependencies = this.memoizedState = this.updateQueue = this.memoizedProps = null, this.mode = r, this.subtreeFlags = this.flags = 0, this.deletions = null, this.childLanes = this.lanes = 0, this.alternate = null
}

function Te(e, t, n, r) {
    return new cp(e, t, n, r)
}

function Yi(e) {
    return e = e.prototype, !(!e || !e.isReactComponent)
}

function dp(e) {
    if (typeof e == "function") return Yi(e) ? 1 : 0;
    if (e != null) {
        if (e = e.$$typeof, e === fi) return 11;
        if (e === pi) return 14
    }
    return 2
}

function gt(e, t) {
    var n = e.alternate;
    return n === null ? (n = Te(e.tag, t, e.key, e.mode), n.elementType = e.elementType, n.type = e.type, n.stateNode = e.stateNode, n.alternate = e, e.alternate = n) : (n.pendingProps = t, n.type = e.type, n.flags = 0, n.subtreeFlags = 0, n.deletions = null), n.flags = e.flags & 14680064, n.childLanes = e.childLanes, n.lanes = e.lanes, n.child = e.child, n.memoizedProps = e.memoizedProps, n.memoizedState = e.memoizedState, n.updateQueue = e.updateQueue, t = e.dependencies, n.dependencies = t === null ? null : {
        lanes: t.lanes,
        firstContext: t.firstContext
    }, n.sibling = e.sibling, n.index = e.index, n.ref = e.ref, n
}

function Wr(e, t, n, r, l, o) {
    var i = 2;
    if (r = e, typeof e == "function") Yi(e) && (i = 1);
    else if (typeof e == "string") i = 5;
    else e: switch (e) {
        case At:
            return Nt(n.children, l, o, t);
        case di:
            i = 8, l |= 8;
            break;
        case co:
            return e = Te(12, n, t, l | 2), e.elementType = co, e.lanes = o, e;
        case fo:
            return e = Te(13, n, t, l), e.elementType = fo, e.lanes = o, e;
        case po:
            return e = Te(19, n, t, l), e.elementType = po, e.lanes = o, e;
        case Bs:
            return El(n, l, o, t);
        default:
            if (typeof e == "object" && e !== null) switch (e.$$typeof) {
                case Os:
                    i = 10;
                    break e;
                case $s:
                    i = 9;
                    break e;
                case fi:
                    i = 11;
                    break e;
                case pi:
                    i = 14;
                    break e;
                case nt:
                    i = 16, r = null;
                    break e
            }
            throw Error(x(130, e == null ? e : typeof e, ""))
    }
    return t = Te(i, n, t, l), t.elementType = e, t.type = r, t.lanes = o, t
}

function Nt(e, t, n, r) {
    return e = Te(7, e, r, t), e.lanes = n, e
}

function El(e, t, n, r) {
    return e = Te(22, e, r, t), e.elementType = Bs, e.lanes = n, e.stateNode = {
        isHidden: !1
    }, e
}

function ro(e, t, n) {
    return e = Te(6, e, null, t), e.lanes = n, e
}

function lo(e, t, n) {
    return t = Te(4, e.children !== null ? e.children : [], e.key, t), t.lanes = n, t.stateNode = {
        containerInfo: e.containerInfo,
        pendingChildren: null,
        implementation: e.implementation
    }, t
}

function fp(e, t, n, r, l) {
    this.tag = t, this.containerInfo = e, this.finishedWork = this.pingCache = this.current = this.pendingChildren = null, this.timeoutHandle = -1, this.callbackNode = this.pendingContext = this.context = null, this.callbackPriority = 0, this.eventTimes = $l(0), this.expirationTimes = $l(-1), this.entangledLanes = this.finishedLanes = this.mutableReadLanes = this.expiredLanes = this.pingedLanes = this.suspendedLanes = this.pendingLanes = 0, this.entanglements = $l(0), this.identifierPrefix = r, this.onRecoverableError = l, this.mutableSourceEagerHydrationData = null
}

function bi(e, t, n, r, l, o, i, u, s) {
    return e = new fp(e, t, n, u, s), t === 1 ? (t = 1, o === !0 && (t |= 8)) : t = 0, o = Te(3, null, null, t), e.current = o, o.stateNode = e, o.memoizedState = {
        element: r,
        isDehydrated: n,
        cache: null,
        transitions: null,
        pendingSuspenseBoundaries: null
    }, Li(o), e
}

function pp(e, t, n) {
    var r = 3 < arguments.length && arguments[3] !== void 0 ? arguments[3] : null;
    return {
        $$typeof: Ut,
        key: r == null ? null : "" + r,
        children: e,
        containerInfo: t,
        implementation: n
    }
}

function Nc(e) {
    if (!e) return yt;
    e = e._reactInternals;
    e: {
        if (Ot(e) !== e || e.tag !== 1) throw Error(x(170));
        var t = e;do {
            switch (t.tag) {
                case 3:
                    t = t.stateNode.context;
                    break e;
                case 1:
                    if (me(t.type)) {
                        t = t.stateNode.__reactInternalMemoizedMergedChildContext;
                        break e
                    }
            }
            t = t.return
        } while (t !== null);
        throw Error(x(171))
    }
    if (e.tag === 1) {
        var n = e.type;
        if (me(n)) return Na(e, n, t)
    }
    return t
}

function Lc(e, t, n, r, l, o, i, u, s) {
    return e = bi(n, r, !0, e, l, o, i, u, s), e.context = Nc(null), n = e.current, r = ce(), l = ht(n), o = Ge(r, l), o.callback = t ?? null, ft(n, o, l), e.current.lanes = l, rr(e, l, r), ye(e, r), e
}

function Tl(e, t, n, r) {
    var l = t.current,
        o = ce(),
        i = ht(l);
    return n = Nc(n), t.context === null ? t.context = n : t.pendingContext = n, t = Ge(o, i), t.payload = {
        element: e
    }, r = r === void 0 ? null : r, r !== null && (t.callback = r), e = ft(l, t, i), e !== null && (De(e, l, i, o), Dr(e, l, i)), i
}

function fl(e) {
    if (e = e.current, !e.child) return null;
    switch (e.child.tag) {
        case 5:
            return e.child.stateNode;
        default:
            return e.child.stateNode
    }
}

function as(e, t) {
    if (e = e.memoizedState, e !== null && e.dehydrated !== null) {
        var n = e.retryLane;
        e.retryLane = n !== 0 && n < t ? n : t
    }
}

function Gi(e, t) {
    as(e, t), (e = e.alternate) && as(e, t)
}

function hp() {
    return null
}
var Rc = typeof reportError == "function" ? reportError : function(e) {
    console.error(e)
};

function Xi(e) {
    this._internalRoot = e
}
zl.prototype.render = Xi.prototype.render = function(e) {
    var t = this._internalRoot;
    if (t === null) throw Error(x(409));
    Tl(e, t, null, null)
};
zl.prototype.unmount = Xi.prototype.unmount = function() {
    var e = this._internalRoot;
    if (e !== null) {
        this._internalRoot = null;
        var t = e.containerInfo;
        It(function() {
            Tl(null, e, null, null)
        }), t[Ze] = null
    }
};

function zl(e) {
    this._internalRoot = e
}
zl.prototype.unstable_scheduleHydration = function(e) {
    if (e) {
        var t = aa();
        e = {
            blockedOn: null,
            target: e,
            priority: t
        };
        for (var n = 0; n < lt.length && t !== 0 && t < lt[n].priority; n++);
        lt.splice(n, 0, e), n === 0 && da(e)
    }
};

function Zi(e) {
    return !(!e || e.nodeType !== 1 && e.nodeType !== 9 && e.nodeType !== 11)
}

function _l(e) {
    return !(!e || e.nodeType !== 1 && e.nodeType !== 9 && e.nodeType !== 11 && (e.nodeType !== 8 || e.nodeValue !== " react-mount-point-unstable "))
}

function cs() {}

function gp(e, t, n, r, l) {
    if (l) {
        if (typeof r == "function") {
            var o = r;
            r = function() {
                var c = fl(i);
                o.call(c)
            }
        }
        var i = Lc(t, r, e, 0, null, !1, !1, "", cs);
        return e._reactRootContainer = i, e[Ze] = i.current, Yn(e.nodeType === 8 ? e.parentNode : e), It(), i
    }
    for (; l = e.lastChild;) e.removeChild(l);
    if (typeof r == "function") {
        var u = r;
        r = function() {
            var c = fl(s);
            u.call(c)
        }
    }
    var s = bi(e, 0, !1, null, null, !1, !1, "", cs);
    return e._reactRootContainer = s, e[Ze] = s.current, Yn(e.nodeType === 8 ? e.parentNode : e), It(function() {
        Tl(t, s, n, r)
    }), s
}

function Pl(e, t, n, r, l) {
    var o = n._reactRootContainer;
    if (o) {
        var i = o;
        if (typeof l == "function") {
            var u = l;
            l = function() {
                var s = fl(i);
                u.call(s)
            }
        }
        Tl(t, i, e, l)
    } else i = gp(n, t, e, l, r);
    return fl(i)
}
ua = function(e) {
    switch (e.tag) {
        case 3:
            var t = e.stateNode;
            if (t.current.memoizedState.isDehydrated) {
                var n = _n(t.pendingLanes);
                n !== 0 && (mi(t, n | 1), ye(t, b()), !(I & 6) && (dn = b() + 500, kt()))
            }
            break;
        case 13:
            It(function() {
                var r = Je(e, 1);
                if (r !== null) {
                    var l = ce();
                    De(r, e, 1, l)
                }
            }), Gi(e, 1)
    }
};
yi = function(e) {
    if (e.tag === 13) {
        var t = Je(e, 134217728);
        if (t !== null) {
            var n = ce();
            De(t, e, 134217728, n)
        }
        Gi(e, 134217728)
    }
};
sa = function(e) {
    if (e.tag === 13) {
        var t = ht(e),
            n = Je(e, t);
        if (n !== null) {
            var r = ce();
            De(n, e, t, r)
        }
        Gi(e, t)
    }
};
aa = function() {
    return D
};
ca = function(e, t) {
    var n = D;
    try {
        return D = e, t()
    } finally {
        D = n
    }
};
Co = function(e, t, n) {
    switch (t) {
        case "input":
            if (mo(e, n), t = n.name, n.type === "radio" && t != null) {
                for (n = e; n.parentNode;) n = n.parentNode;
                for (n = n.querySelectorAll("input[name=" + JSON.stringify("" + t) + '][type="radio"]'), t = 0; t < n.length; t++) {
                    var r = n[t];
                    if (r !== e && r.form === e.form) {
                        var l = xl(r);
                        if (!l) throw Error(x(90));
                        As(r), mo(r, l)
                    }
                }
            }
            break;
        case "textarea":
            Hs(e, n);
            break;
        case "select":
            t = n.value, t != null && Jt(e, !!n.multiple, t, !1)
    }
};
Xs = Vi;
Zs = It;
var mp = {
        usingClientEntryPoint: !1,
        Events: [or, Qt, xl, bs, Gs, Vi]
    },
    jn = {
        findFiberByHostInstance: Tt,
        bundleType: 0,
        version: "18.3.1",
        rendererPackageName: "react-dom"
    },
    yp = {
        bundleType: jn.bundleType,
        version: jn.version,
        rendererPackageName: jn.rendererPackageName,
        rendererConfig: jn.rendererConfig,
        overrideHookState: null,
        overrideHookStateDeletePath: null,
        overrideHookStateRenamePath: null,
        overrideProps: null,
        overridePropsDeletePath: null,
        overridePropsRenamePath: null,
        setErrorHandler: null,
        setSuspenseHandler: null,
        scheduleUpdate: null,
        currentDispatcherRef: et.ReactCurrentDispatcher,
        findHostInstanceByFiber: function(e) {
            return e = ea(e), e === null ? null : e.stateNode
        },
        findFiberByHostInstance: jn.findFiberByHostInstance || hp,
        findHostInstancesForRefresh: null,
        scheduleRefresh: null,
        scheduleRoot: null,
        setRefreshHandler: null,
        getCurrentFiber: null,
        reconcilerVersion: "18.3.1-next-f1338f8080-20240426"
    };
if (typeof __REACT_DEVTOOLS_GLOBAL_HOOK__ < "u") {
    var Er = __REACT_DEVTOOLS_GLOBAL_HOOK__;
    if (!Er.isDisabled && Er.supportsFiber) try {
        gl = Er.inject(yp), We = Er
    } catch {}
}
Se.__SECRET_INTERNALS_DO_NOT_USE_OR_YOU_WILL_BE_FIRED = mp;
Se.createPortal = function(e, t) {
    var n = 2 < arguments.length && arguments[2] !== void 0 ? arguments[2] : null;
    if (!Zi(t)) throw Error(x(200));
    return pp(e, t, null, n)
};
Se.createRoot = function(e, t) {
    if (!Zi(e)) throw Error(x(299));
    var n = !1,
        r = "",
        l = Rc;
    return t != null && (t.unstable_strictMode === !0 && (n = !0), t.identifierPrefix !== void 0 && (r = t.identifierPrefix), t.onRecoverableError !== void 0 && (l = t.onRecoverableError)), t = bi(e, 1, !1, null, null, n, !1, r, l), e[Ze] = t.current, Yn(e.nodeType === 8 ? e.parentNode : e), new Xi(t)
};
Se.findDOMNode = function(e) {
    if (e == null) return null;
    if (e.nodeType === 1) return e;
    var t = e._reactInternals;
    if (t === void 0) throw typeof e.render == "function" ? Error(x(188)) : (e = Object.keys(e).join(","), Error(x(268, e)));
    return e = ea(t), e = e === null ? null : e.stateNode, e
};
Se.flushSync = function(e) {
    return It(e)
};
Se.hydrate = function(e, t, n) {
    if (!_l(t)) throw Error(x(200));
    return Pl(null, e, t, !0, n)
};
Se.hydrateRoot = function(e, t, n) {
    if (!Zi(e)) throw Error(x(405));
    var r = n != null && n.hydratedSources || null,
        l = !1,
        o = "",
        i = Rc;
    if (n != null && (n.unstable_strictMode === !0 && (l = !0), n.identifierPrefix !== void 0 && (o = n.identifierPrefix), n.onRecoverableError !== void 0 && (i = n.onRecoverableError)), t = Lc(t, null, e, 1, n ?? null, l, !1, o, i), e[Ze] = t.current, Yn(e), r)
        for (e = 0; e < r.length; e++) n = r[e], l = n._getVersion, l = l(n._source), t.mutableSourceEagerHydrationData == null ? t.mutableSourceEagerHydrationData = [n, l] : t.mutableSourceEagerHydrationData.push(n, l);
    return new zl(t)
};
Se.render = function(e, t, n) {
    if (!_l(t)) throw Error(x(200));
    return Pl(null, e, t, !1, n)
};
Se.unmountComponentAtNode = function(e) {
    if (!_l(e)) throw Error(x(40));
    return e._reactRootContainer ? (It(function() {
        Pl(null, null, e, !1, function() {
            e._reactRootContainer = null, e[Ze] = null
        })
    }), !0) : !1
};
Se.unstable_batchedUpdates = Vi;
Se.unstable_renderSubtreeIntoContainer = function(e, t, n, r) {
    if (!_l(n)) throw Error(x(200));
    if (e == null || e._reactInternals === void 0) throw Error(x(38));
    return Pl(e, t, n, !1, r)
};
Se.version = "18.3.1-next-f1338f8080-20240426";

function Fc() {
    if (!(typeof __REACT_DEVTOOLS_GLOBAL_HOOK__ > "u" || typeof __REACT_DEVTOOLS_GLOBAL_HOOK__.checkDCE != "function")) try {
        __REACT_DEVTOOLS_GLOBAL_HOOK__.checkDCE(Fc)
    } catch (e) {
        console.error(e)
    }
}
Fc(), Fs.exports = Se;
var vp = Fs.exports,
    Mc, ds = vp;
Mc = ds.createRoot, ds.hydrateRoot;
const y = {
        bg: "oklch(0.08 0 0)",
        bgDeep: "oklch(0.04 0 0)",
        panel: "oklch(0.09 0.015 25)",
        panelSoft: "oklch(0.1 0.015 25 / 0.95)",
        red: "oklch(0.5 0.22 25)",
        redBright: "oklch(0.62 0.2 25)",
        redDot: "oklch(0.6 0.24 25)",
        green: "oklch(0.7 0.19 145)",
        amber: "oklch(0.78 0.17 90)",
        discord: "oklch(0.48 0.12 265)",
        border: "oklch(0.28 0.02 25)",
        borderSoft: "oklch(0.22 0.02 25 / 0.6)",
        textStrong: "oklch(0.85 0.005 25)",
        text: "oklch(0.72 0.005 25)",
        textMuted: "oklch(0.55 0.01 25)",
        textFaint: "oklch(0.45 0.01 25)",
        white: "white"
    },
    T = {
        head: "'Oswald', sans-serif",
        body: "'Inter', sans-serif"
    },
    fs = {
        ease: "cubic-bezier(.16,1,.3,1)",
        dur: "0.65s"
    },
    ps = {
        width: 1280,
        height: 760
    },
    Ji = "v0.11";
var ws;
const pl = (ws = window.chrome) == null ? void 0 : ws.webview,
    ni = new Set;

function xp(e) {
    return ni.add(e), () => ni.delete(e)
}

function Be(e) {
    ni.forEach(t => t(e))
}

function q(e) {
    pl ? pl.postMessage(e) : wp.handle(e)
}
pl && pl.addEventListener("message", e => {
    Be(e.data)
});

function Ic(e) {
    e.button === 0 && q({
        type: "window/dragStart"
    })
}

function ri(e) {
    e.stopPropagation()
}
class kp {
    constructor() {
        Ve(this, "updateTimer");
        Ve(this, "tickTimer");
        Ve(this, "online", 75);
        Ve(this, "ping", 210);
        Ve(this, "server", "nlrp");
        Ve(this, "vsync", !1);
        Ve(this, "perf", "");
        Ve(this, "packsDisabled", "")
    }
    sendSettings() {
        Be({
            type: "settings/info",
            playerName: "Player",
            gtaPath: "C:\\Program Files (x86)\\New Life Roleplay\\game",
            resolution: "1920 x 1080",
            autoUpdate: !0,
            server: this.server,
            vsync: this.vsync,
            perf: this.perf,
            packsDisabled: this.packsDisabled
        })
    }
    handle(t) {
        switch (t.type) {
            case "ui/ready":
                this.startUpdate(), setTimeout(() => this.sendSettings(), 50);
                break;
            case "settings/setServer":
                this.server = t.server, this.sendSettings();
                break;
            case "settings/setVsync":
                this.vsync = t.on, this.sendSettings();
                break;
            case "settings/setPerf":
                this.perf = t.perf, this.sendSettings();
                break;
            case "settings/setPacks":
                this.packsDisabled = t.packsDisabled, this.sendSettings();
                break;
            case "update/retry":
                this.startUpdate();
                break;
            case "auth/login":
                setTimeout(() => Be({
                    type: "auth/result",
                    ok: !0,
                    account: {
                        username: "i1p4",
                        avatarUrl: null
                    }
                }), 1400);
                break;
            case "auth/logout":
                Be({
                    type: "auth/result",
                    ok: !1
                });
                break;
            case "game/play":
                Be({
                    type: "game/launching"
                }), setTimeout(() => Be({
                    type: "game/running"
                }), 2200), setTimeout(() => Be({
                    type: "game/closed"
                }), 8200);
                break;
            case "server/requestStatus":
                this.startTick();
                break
        }
    }
    startUpdate() {
        window.clearInterval(this.updateTimer);
        let t = 0;
        this.updateTimer = window.setInterval(() => {
            t = Math.min(100, t + Math.round(4 + Math.random() * 8));
            const n = t < 30 ? "Checking for updates…" : t < 90 ? "Downloading game files…" : "Finishing up…";
            Be({
                type: "update/progress",
                pct: t,
                label: n
            }), t >= 100 && (window.clearInterval(this.updateTimer), Be({
                type: "update/done"
            }))
        }, 260)
    }
    startTick() {
        this.tickTimer || (this.tickTimer = window.setInterval(() => {
            this.online = Math.max(60, Math.min(300, this.online + (Math.random() > .5 ? 1 : -1))), this.ping = Math.max(180, Math.min(260, this.ping + Math.round((Math.random() - .5) * 12))), Be({
                type: "server/status",
                status: {
                    online: this.online,
                    maxPlayers: 300,
                    ping: this.ping,
                    uptime: "99%"
                }
            })
        }, 2200))
    }
}
const wp = new kp,
    Et = {
        changelog: {
            version: "v0.10",
            bullets: [{
                tone: "green",
                text: "New housing system with custom interiors"
            }, {
                tone: "amber",
                text: "Fixed vehicle desync on job routes"
            }, {
                tone: "red",
                text: "New faction: Los Santos Police Dept."
            }]
        },
        announcement: {
            badge: "Announcement",
            date: "Jul 23, 2026",
            title: "Housing Update & New Faction Live",
            body: "Custom interiors, the new LSPD faction, and vehicle desync fixes are now live on the server. Jump in and check it out."
        }
    },
    Sp = "https://api.newliferp.online/launcher/news";

function Cp(e) {
    return e === "green" || e === "amber" || e === "red" ? e : "red"
}
async function jp() {
    try {
        const e = await fetch(Sp, {
            cache: "no-store"
        });
        if (!e.ok) return null;
        const t = await e.json(),
            n = (t == null ? void 0 : t.changelog) ?? {},
            r = (t == null ? void 0 : t.announcement) ?? {},
            l = Array.isArray(n.bullets) ? n.bullets : [];
        return {
            changelog: {
                version: typeof n.version == "string" ? n.version : Et.changelog.version,
                bullets: l.length ? l.slice(0, 6).map(o => ({
                    tone: Cp(o == null ? void 0 : o.tone),
                    text: String((o == null ? void 0 : o.text) ?? "")
                })) : Et.changelog.bullets
            },
            announcement: {
                badge: typeof r.badge == "string" ? r.badge : Et.announcement.badge,
                date: typeof r.date == "string" ? r.date : Et.announcement.date,
                title: typeof r.title == "string" ? r.title : Et.announcement.title,
                body: typeof r.body == "string" ? r.body : Et.announcement.body,
                image: typeof r.image == "string" ? r.image : void 0
            }
        }
    } catch {
        return null
    }
}
const Ep = 1e3,
    hs = 250,
    Tp = .85;

function zp() {
    return new Promise(e => {
        const t = document.createElement("div");
        t.setAttribute("aria-hidden", "true"), t.style.cssText = ["position:fixed", "inset:0", "z-index:-1", "pointer-events:none", "background:linear-gradient(135deg,#301015,#0a0a0c 60%,#241016)", "animation:nlrp-kenburns 14s ease-in-out infinite alternate", "will-change:transform"].join(";"), document.body.appendChild(t);
        const n = [];
        let r = performance.now();
        const l = r;
        let o = !1;
        const i = u => {
            const s = u - r;
            if (r = u, o ? s > 0 && n.push(s) : u - l >= hs && (o = !0), u - l < hs + Ep) {
                requestAnimationFrame(i);
                return
            }
            if (t.remove(), n.length < 10) {
                e("lite");
                return
            }
            const c = [...n].sort((w, S) => w - S),
                m = c[Math.floor(c.length * .05)],
                g = c.reduce((w, S) => w + S, 0) / m,
                k = n.length / g;
            e(k >= Tp ? "full" : "lite")
        };
        requestAnimationFrame(i)
    })
}
const _p = {
    updating: !0,
    updatePct: 0,
    updateFailed: !1,
    updateLabel: "Checking for updates…",
    updateSpeed: null,
    updateError: null,
    loggedIn: !1,
    loggingIn: !1,
    resuming: !1,
    resumeFailed: !1,
    username: "i1p4",
    avatarUrl: null,
    staff: !1,
    quality: "full",
    qualityChoice: "auto",
    qualityDetail: "",
    statusOk: !0,
    online: 75,
    maxPlayers: 300,
    ping: 210,
    uptime: "99%",
    gameStatus: "idle",
    settingsOpen: !1,
    newsOpen: !1,
    crash: null,
    crashReporting: !1,
    crashReported: !1,
    exit: null,
    toast: null,
    playerName: "",
    gtaPath: "—",
    resolution: "—",
    autoUpdate: !0,
    vsync: !1,
    perf: "",
    packsDisabled: "",
    serverChoice: "nlrp",
    news: Et
};

function Pp(e, t) {
    const n = typeof t == "function" ? t(e) : t;
    return {
        ...e,
        ...n
    }
}

function Np() {
    const [e, t] = M.useReducer(Pp, _p), n = M.useRef(void 0), r = M.useCallback(o => {
        window.clearTimeout(n.current), t({
            toast: o
        }), n.current = window.setTimeout(() => t({
            toast: null
        }), 3e3)
    }, []);
    M.useEffect(() => {
        const o = xp(i => {
            switch (i.type) {
                case "update/progress":
                    t({
                        updatePct: i.pct,
                        updating: !0,
                        updateFailed: !1,
                        updateSpeed: typeof i.speed == "number" ? i.speed : null,
                        ...i.label ? {
                            updateLabel: i.label
                        } : {}
                    });
                    break;
                case "update/failed":
                    t({
                        updateFailed: !0,
                        updateError: i.message ?? null
                    });
                    break;
                case "update/done":
                    t({
                        updating: !1,
                        updatePct: 100
                    });
                    break;
                case "auth/resuming":
                    t({
                        resuming: !0,
                        resumeFailed: !1
                    });
                    break;
                case "auth/resumeFailed":
                    t({
                        resuming: !1,
                        resumeFailed: !0
                    });
                    break;
                case "auth/result":
                    i.ok && i.account ? (t({
                        loggingIn: !1,
                        resuming: !1,
                        resumeFailed: !1,
                        loggedIn: !0,
                        username: i.account.username,
                        avatarUrl: i.account.avatarUrl,
                        staff: i.account.staff === !0
                    }), q({
                        type: "server/requestStatus"
                    }), r({
                        message: `Connected as ${i.account.username}`,
                        type: "ok"
                    })) : (t({
                        loggingIn: !1,
                        resuming: !1,
                        resumeFailed: !1,
                        loggedIn: !1,
                        settingsOpen: !1,
                        staff: !1
                    }), i.error && r({
                        message: i.error,
                        type: "error"
                    }));
                    break;
                case "server/status":
                    t({
                        statusOk: i.status.ok !== !1,
                        online: i.status.online,
                        maxPlayers: i.status.maxPlayers,
                        ping: i.status.ping,
                        uptime: i.status.uptime
                    });
                    break;
                case "game/launching":
                    t({
                        gameStatus: "connecting"
                    });
                    break;
                case "game/running":
                    t({
                        gameStatus: "running"
                    });
                    break;
                case "game/closed":
                    t({
                        gameStatus: "idle"
                    });
                    break;
                case "game/crashed":
                    t({
                        gameStatus: "idle",
                        crashReporting: !1,
                        crashReported: !1,
                        crash: {
                            site: i.site,
                            addr: i.addr,
                            code: i.code,
                            reason: i.reason,
                            log: i.log,
                            time: i.time
                        }
                    });
                    break;
                case "game/exit":
                    t({
                        gameStatus: "idle",
                        exit: i.exit
                    });
                    break;
                case "auth/banned":
                    t({
                        resuming: !1,
                        loggingIn: !1,
                        exit: {
                            kind: 2,
                            reason: i.message
                        }
                    });
                    break;
                case "crash/reportResult":
                    t({
                        crashReporting: !1,
                        crashReported: i.ok
                    }), r(i.ok ? {
                        message: "Crash report sent — thank you.",
                        type: "ok"
                    } : {
                        message: "Couldn't send the crash report. Try again.",
                        type: "error"
                    });
                    break;
                case "game/failed":
                    t({
                        gameStatus: "idle"
                    }), r({
                        message: i.message ?? "Failed to launch the game",
                        type: "error"
                    });
                    break;
                case "settings/info":
                    t({
                        playerName: i.playerName,
                        gtaPath: i.gtaPath,
                        resolution: i.resolution,
                        autoUpdate: i.autoUpdate,
                        ...i.server ? {
                            serverChoice: i.server
                        } : {},
                        ...i.quality ? {
                            qualityChoice: i.quality
                        } : {},
                        ...i.vsync !== void 0 ? {
                            vsync: i.vsync
                        } : {},
                        ...i.perf !== void 0 ? {
                            perf: i.perf
                        } : {},
                        ...i.packsDisabled !== void 0 ? {
                            packsDisabled: i.packsDisabled
                        } : {}
                    });
                    break;
                case "quality/tier":
                    t({
                        qualityDetail: i.detail ?? ""
                    }), i.tier === "probe" ? (t({
                        quality: "lite"
                    }), zp().then(u => {
                        t({
                            quality: u
                        }), q({
                            type: "quality/probeResult",
                            tier: u
                        })
                    })) : t({
                        quality: i.tier
                    });
                    break
            }
        });
        return q({
            type: "ui/ready"
        }), () => {
            o(), window.clearTimeout(n.current)
        }
    }, [r]), M.useEffect(() => {
        let o = !0;
        return jp().then(i => {
            o && i && t({
                news: i
            })
        }), () => {
            o = !1
        }
    }, []);
    const l = {
        login: M.useCallback(() => {
            t(o => o.loggingIn ? {} : {
                loggingIn: !0
            }), q({
                type: "auth/login"
            })
        }, []),
        logout: M.useCallback(() => {
            q({
                type: "auth/logout"
            }), t({
                loggedIn: !1,
                settingsOpen: !1
            })
        }, []),
        retryResume: M.useCallback(() => {
            t({
                resumeFailed: !1,
                resuming: !0
            }), q({
                type: "auth/resumeRetry"
            })
        }, []),
        retryUpdate: M.useCallback(() => {
            t({
                updateFailed: !1,
                updatePct: 0,
                updating: !0
            }), q({
                type: "update/retry"
            })
        }, []),
        play: M.useCallback(() => {
            t(o => o.gameStatus !== "idle" ? {} : {
                gameStatus: "connecting"
            }), q({
                type: "game/play"
            })
        }, []),
        reportCrash: M.useCallback(() => {
            t(o => o.crashReporting || o.crashReported ? {} : {
                crashReporting: !0
            }), q({
                type: "crash/report"
            })
        }, []),
        dismissCrash: M.useCallback(() => t({
            crash: null,
            crashReporting: !1,
            crashReported: !1
        }), []),
        dismissExit: M.useCallback(() => t({
            exit: null
        }), []),
        setPlayerName: M.useCallback(o => {
            t({
                playerName: o
            }), q({
                type: "settings/setUsername",
                name: o
            })
        }, []),
        setServerChoice: M.useCallback(o => {
            t({
                serverChoice: o
            }), q({
                type: "settings/setServer",
                server: o
            })
        }, []),
        setQualityChoice: M.useCallback(o => {
            t({
                qualityChoice: o
            }), o !== "auto" && t({
                quality: o
            }), q({
                type: "settings/setQuality",
                quality: o
            })
        }, []),
        setVsync: M.useCallback(o => {
            t({
                vsync: o
            }), q({
                type: "settings/setVsync",
                on: o
            })
        }, []),
        setPerf: M.useCallback(o => {
            t({
                perf: o
            }), q({
                type: "settings/setPerf",
                perf: o
            })
        }, []),
        setPacks: M.useCallback(o => {
            t({
                packsDisabled: o
            }), q({
                type: "settings/setPacks",
                packsDisabled: o
            })
        }, []),
        openSettings: M.useCallback(() => t({
            settingsOpen: !0
        }), []),
        closeSettings: M.useCallback(() => t({
            settingsOpen: !1
        }), []),
        openNews: M.useCallback(() => t({
            newsOpen: !0
        }), []),
        closeNews: M.useCallback(() => t({
            newsOpen: !1
        }), [])
    };
    return [e, l]
}

function Lp({
    src: e,
    poster: t,
    paused: n = !1,
    style: r
}) {
    const l = M.useRef(null);
    return M.useEffect(() => {
        const o = l.current;
        if (!o) return;
        const i = () => {
            n || document.hidden ? o.pause() : o.play().catch(() => {})
        };
        return i(), document.addEventListener("visibilitychange", i), () => document.removeEventListener("visibilitychange", i)
    }, [n]), a.jsx("video", {
        ref: l,
        src: e,
        poster: t,
        muted: !0,
        autoPlay: !0,
        loop: !0,
        playsInline: !0,
        preload: "auto",
        style: {
            width: "100%",
            height: "100%",
            objectFit: "cover",
            objectPosition: "center",
            display: "block",
            ...r
        }
    })
}

function qi({
    src: e,
    kenburns: t = !1,
    style: n
}) {
    return a.jsx("div", {
        style: {
            width: "100%",
            height: "100%",
            backgroundImage: `url(${e})`,
            backgroundSize: "cover",
            backgroundPosition: "center",
            animation: t ? "nlrp-kenburns 14s ease-in-out infinite alternate" : void 0,
            ...n
        }
    })
}

function Rp(e = 0) {
    const t = e ? ` ${e}s` : "",
        n = fs.ease,
        r = fs.dur;
    return `opacity ${r} ${n}${t}, transform ${r} ${n}${t}, filter ${r} ${n}${t}`
}

function eu(e, t, n = 0) {
    return {
        opacity: e ? 1 : 0,
        transform: e ? "translateY(0) scale(1)" : t,
        filter: e ? "blur(0px)" : "blur(10px)",
        pointerEvents: e ? "auto" : "none",
        transition: Rp(n)
    }
}

function Fp(e) {
    return eu(e, "translateY(-24px) scale(1.02)")
}

function Mp(e, t) {
    return eu(!e && !t, e ? "translateY(24px) scale(0.98)" : "translateY(-24px) scale(1.02)", .1)
}

function oo(e, t) {
    return eu(e, "translateY(24px) scale(0.98)", t)
}

function Dc() {
    return a.jsxs("div", {
        style: {
            display: "flex",
            alignItems: "center",
            gap: 8
        },
        children: [a.jsx("div", {
            style: {
                width: 8,
                height: 8,
                borderRadius: "50%",
                background: y.redDot,
                boxShadow: "0 0 8px oklch(0.6 0.24 25 / 0.8)"
            }
        }), a.jsx("span", {
            style: {
                fontFamily: T.head,
                fontSize: 12,
                letterSpacing: 2,
                color: y.text,
                textTransform: "uppercase"
            },
            children: "New Life Roleplay Launcher"
        })]
    })
}

function Oc({
    color: e
}) {
    return a.jsxs("div", {
        style: {
            display: "flex",
            alignItems: "center",
            gap: 14
        },
        children: [a.jsx("button", {
            "aria-label": "Minimize",
            onMouseDown: ri,
            onClick: () => q({
                type: "window/minimize"
            }),
            style: gs,
            children: a.jsx("div", {
                style: {
                    width: 14,
                    height: 2,
                    background: e
                }
            })
        }), a.jsx("button", {
            "aria-label": "Close",
            onMouseDown: ri,
            onClick: () => q({
                type: "window/close"
            }),
            style: gs,
            children: a.jsxs("svg", {
                width: 13,
                height: 13,
                viewBox: "0 0 13 13",
                style: {
                    display: "block",
                    overflow: "visible"
                },
                children: [a.jsx("line", {
                    x1: "1.5",
                    y1: "1.5",
                    x2: "11.5",
                    y2: "11.5",
                    stroke: e,
                    strokeWidth: 2,
                    strokeLinecap: "round"
                }), a.jsx("line", {
                    x1: "11.5",
                    y1: "1.5",
                    x2: "1.5",
                    y2: "11.5",
                    stroke: e,
                    strokeWidth: 2,
                    strokeLinecap: "round"
                })]
            })
        })]
    })
}
const gs = {
    background: "none",
    border: "none",
    padding: 4,
    cursor: "pointer",
    display: "flex",
    alignItems: "center"
};

function $c() {
    return a.jsxs("div", {
        onMouseDown: Ic,
        style: {
            position: "absolute",
            top: 0,
            left: 0,
            right: 0,
            zIndex: 9,
            display: "flex",
            alignItems: "center",
            justifyContent: "space-between",
            padding: "14px 28px",
            background: "oklch(0.05 0 0 / 0.55)",
            borderBottom: `1px solid ${y.borderSoft}`
        },
        children: [a.jsx(Dc, {}), a.jsx(Oc, {
            color: "oklch(0.7 0.01 25)"
        })]
    })
}

function tu({
    align: e = "center"
}) {
    return a.jsxs("div", {
        style: {
            textAlign: e
        },
        children: [a.jsx("div", {
            style: {
                fontFamily: T.head,
                fontWeight: 700,
                fontSize: 20,
                letterSpacing: 6,
                color: y.redBright,
                textTransform: "uppercase",
                marginBottom: 6
            },
            children: "New Life"
        }), a.jsx("div", {
            style: {
                fontFamily: T.head,
                fontWeight: 700,
                fontSize: 60,
                letterSpacing: 1,
                color: "white",
                textTransform: "uppercase",
                lineHeight: .95
            },
            children: "Roleplay"
        })]
    })
}

function Bc({
    style: e
}) {
    return a.jsx("div", {
        style: {
            position: "absolute",
            bottom: 10,
            left: 16,
            fontFamily: T.body,
            fontSize: 10,
            letterSpacing: 1,
            color: y.textMuted,
            ...e
        },
        children: Ji
    })
}
const Ip = "" + new URL("bg-update-BPb-ZE-I.png", import.meta.url).href,
    Dp = "" + new URL("bg-update-lite-BDBRm7Jx.webp", import.meta.url).href;

function Op({
    state: e,
    actions: t
}) {
    return a.jsxs("div", {
        style: {
            position: "absolute",
            inset: 0,
            zIndex: 7,
            ...Fp(e.updating)
        },
        children: [a.jsxs("div", {
            style: {
                position: "absolute",
                inset: 0,
                zIndex: 7
            },
            children: [a.jsx(qi, {
                src: e.quality === "lite" ? Dp : Ip,
                kenburns: e.quality !== "lite"
            }), a.jsx("div", {
                style: {
                    position: "absolute",
                    inset: 0,
                    background: "oklch(0.04 0 0 / 0.3)"
                }
            })]
        }), a.jsx($c, {}), a.jsx(Bc, {
            style: {
                zIndex: 9
            }
        }), a.jsxs("div", {
            style: {
                position: "absolute",
                inset: 0,
                zIndex: 8,
                display: "flex",
                flexDirection: "column",
                alignItems: "center",
                justifyContent: "center",
                gap: 24
            },
            children: [a.jsx(tu, {
                align: "center"
            }), e.updateFailed ? a.jsx(Up, {
                message: e.updateError,
                onRetry: t.retryUpdate
            }) : a.jsx($p, {
                state: e
            })]
        })]
    })
}

function $p({
    state: e
}) {
    return a.jsxs("div", {
        style: {
            width: 420
        },
        children: [a.jsxs("div", {
            style: {
                display: "flex",
                alignItems: "center",
                justifyContent: "space-between",
                marginBottom: 8
            },
            children: [a.jsx("span", {
                style: {
                    fontFamily: T.body,
                    fontSize: 12,
                    color: y.text
                },
                children: e.updateLabel
            }), a.jsxs("span", {
                style: {
                    fontFamily: T.head,
                    fontSize: 12,
                    color: y.redBright
                },
                children: [e.updatePct, "%"]
            })]
        }), a.jsx("div", {
            style: {
                width: "100%",
                height: 8,
                background: "oklch(0.16 0.01 25)",
                borderRadius: 4,
                overflow: "hidden",
                border: `1px solid ${y.border}`
            },
            children: a.jsx("div", {
                style: {
                    width: `${e.updatePct}%`,
                    height: "100%",
                    background: "linear-gradient(90deg, oklch(0.5 0.22 25), oklch(0.62 0.23 25))",
                    transition: "width 0.25s ease-out"
                }
            })
        }), a.jsx("div", {
            style: {
                marginTop: 6,
                height: 14,
                fontFamily: T.body,
                fontSize: 11,
                color: y.textMuted,
                textAlign: "right"
            },
            children: e.updateSpeed != null ? Bp(e.updateSpeed) : ""
        })]
    })
}

function Bp(e) {
    if (e < 1024) return "";
    const t = e * 8 / 1e6,
        n = e / 1048576;
    return n >= 1 ? `${n.toFixed(1)} MB/s  ·  ${t.toFixed(0)} Mbps` : `${(e/1024).toFixed(0)} KB/s  ·  ${t.toFixed(1)} Mbps`
}

function Up({
    message: e,
    onRetry: t
}) {
    return a.jsxs("div", {
        style: {
            width: 420,
            background: "oklch(0.1 0.02 25 / 0.85)",
            border: "1px solid oklch(0.4 0.15 25 / 0.5)",
            borderRadius: 10,
            padding: "22px 26px",
            textAlign: "center"
        },
        children: [a.jsx("div", {
            style: {
                fontFamily: T.head,
                fontWeight: 600,
                fontSize: 14,
                letterSpacing: 1,
                color: "oklch(0.65 0.22 25)",
                textTransform: "uppercase",
                marginBottom: 8
            },
            children: "Update Failed"
        }), a.jsx("div", {
            style: {
                fontFamily: T.body,
                fontSize: 13,
                color: y.text,
                marginBottom: 18,
                lineHeight: 1.5
            },
            children: e || "Couldn't reach the update server. Check your connection and try again."
        }), a.jsx("button", {
            onClick: t,
            onMouseEnter: n => n.currentTarget.style.filter = "brightness(1.1)",
            onMouseLeave: n => n.currentTarget.style.filter = "none",
            style: {
                fontFamily: T.head,
                fontWeight: 600,
                fontSize: 13,
                letterSpacing: 2,
                color: "white",
                textTransform: "uppercase",
                background: y.red,
                border: "none",
                borderRadius: 6,
                padding: "10px 32px",
                cursor: "pointer",
                boxShadow: "0 6px 18px oklch(0.5 0.22 25 / 0.4)",
                transition: "filter 0.15s"
            },
            children: "Retry"
        })]
    })
}

function Ap({
    size: e = 20
}) {
    return a.jsx("svg", {
        width: e,
        height: e,
        viewBox: "0 0 127.14 96.36",
        style: {
            flexShrink: 0
        },
        "aria-hidden": !0,
        children: a.jsx("path", {
            fill: "currentColor",
            d: "M107.7,8.07A105.15,105.15,0,0,0,81.47,0a72.06,72.06,0,0,0-3.36,6.83A97.68,97.68,0,0,0,49,6.83,72.37,72.37,0,0,0,45.64,0,105.89,105.89,0,0,0,19.39,8.09C2.79,32.65-1.71,56.6.54,80.21h0A105.73,105.73,0,0,0,32.71,96.36,77.7,77.7,0,0,0,39.6,85.25a68.42,68.42,0,0,1-10.85-5.18c.91-.66,1.8-1.34,2.66-2a75.57,75.57,0,0,0,64.32,0c.87.71,1.76,1.39,2.66,2a68.68,68.68,0,0,1-10.87,5.19,77,77,0,0,0,6.89,11.1A105.25,105.25,0,0,0,126.6,80.22h0C129.24,52.84,122.09,29.11,107.7,8.07ZM42.45,65.69C36.18,65.69,31,60,31,53s5-12.74,11.43-12.74S54,46,53.89,53,48.84,65.69,42.45,65.69Zm42.24,0C78.41,65.69,73.25,60,73.25,53s5-12.74,11.44-12.74S96.23,46,96.12,53,91.08,65.69,84.69,65.69Z"
        })
    })
}
const Wp = "" + new URL("bg-login-CdAYEclS.png", import.meta.url).href,
    Hp = "" + new URL("bg-login-lite-DfLHpMTP.webp", import.meta.url).href;

function Vp({
    state: e,
    actions: t
}) {
    const {
        loggingIn: n
    } = e;
    return a.jsxs("div", {
        style: {
            position: "absolute",
            inset: 0,
            zIndex: 7,
            ...Mp(e.updating, e.loggedIn)
        },
        children: [a.jsxs("div", {
            style: {
                position: "absolute",
                inset: 0,
                zIndex: 7
            },
            children: [a.jsx(qi, {
                src: e.quality === "lite" ? Hp : Wp,
                kenburns: e.quality !== "lite"
            }), a.jsx("div", {
                style: {
                    position: "absolute",
                    inset: 0,
                    background: "linear-gradient(0deg, oklch(0.04 0 0 / 0.35) 0%, oklch(0.04 0 0 / 0.1) 50%, oklch(0.04 0 0 / 0.3) 100%)"
                }
            })]
        }), a.jsx($c, {}), a.jsx(Bc, {
            style: {
                zIndex: 9
            }
        }), a.jsxs("div", {
            style: {
                position: "absolute",
                inset: 0,
                zIndex: 8,
                display: "flex",
                flexDirection: "column",
                alignItems: "center",
                justifyContent: "center",
                gap: 28
            },
            children: [a.jsx(tu, {
                align: "center"
            }), e.resuming ? a.jsx(Qp, {}) : a.jsxs("div", {
                style: {
                    width: 380,
                    background: "oklch(0.08 0.015 25 / 0.9)",
                    border: `1px solid ${y.border}`,
                    borderRadius: 12,
                    padding: 32,
                    textAlign: "center",
                    backdropFilter: "blur(6px)"
                },
                children: [a.jsx("div", {
                    style: {
                        fontFamily: T.body,
                        fontSize: 13,
                        color: y.textMuted,
                        letterSpacing: .5,
                        marginBottom: 22
                    },
                    children: "Sign in to continue to the launcher"
                }), a.jsxs("button", {
                    onClick: t.login,
                    disabled: n,
                    onMouseEnter: r => {
                        n || (r.currentTarget.style.filter = "brightness(1.12)")
                    },
                    onMouseLeave: r => r.currentTarget.style.filter = "none",
                    style: {
                        width: "100%",
                        display: "flex",
                        alignItems: "center",
                        justifyContent: "center",
                        gap: 10,
                        fontFamily: T.head,
                        fontWeight: 600,
                        fontSize: 15,
                        letterSpacing: 1,
                        color: "white",
                        background: n ? y.red : y.discord,
                        border: "none",
                        borderRadius: 8,
                        padding: "14px 24px",
                        cursor: n ? "default" : "pointer",
                        boxShadow: n ? "none" : "0 8px 24px oklch(0.48 0.12 265 / 0.45)",
                        transition: "filter 0.15s"
                    },
                    children: [a.jsx(Ap, {}), a.jsx("span", {
                        children: n ? "Connecting…" : "Login with Discord"
                    })]
                }), a.jsx("div", {
                    style: {
                        marginTop: 16,
                        fontFamily: T.body,
                        fontSize: 11,
                        color: y.textFaint
                    },
                    children: "By continuing you agree to the server rules"
                })]
            })]
        })]
    })
}

function Qp() {
    return a.jsxs("div", {
        style: {
            width: 380,
            background: "oklch(0.08 0.015 25 / 0.9)",
            border: `1px solid ${y.border}`,
            borderRadius: 12,
            padding: 32,
            textAlign: "center",
            backdropFilter: "blur(6px)",
            display: "flex",
            flexDirection: "column",
            alignItems: "center",
            gap: 18
        },
        children: [a.jsx("div", {
            style: {
                width: 34,
                height: 34,
                borderRadius: "50%",
                border: "3px solid oklch(0.28 0.02 25)",
                borderTopColor: y.redBright,
                animation: "nlrp-spin 0.8s linear infinite"
            }
        }), a.jsx("div", {
            style: {
                fontFamily: T.head,
                fontSize: 15,
                fontWeight: 600,
                letterSpacing: 1,
                color: "white",
                textTransform: "uppercase"
            },
            children: "Signing you in…"
        }), a.jsxs("div", {
            style: {
                fontFamily: T.body,
                fontSize: 12,
                color: y.textMuted,
                lineHeight: 1.5
            },
            children: ["Please wait — reconnecting your account.", a.jsx("br", {}), "This can take a moment on a slow connection."]
        })]
    })
}

function Kp({
    state: e,
    actions: t
}) {
    return a.jsxs(a.Fragment, {
        children: [a.jsxs("div", {
            onMouseDown: Ic,
            style: {
                position: "relative",
                display: "flex",
                alignItems: "center",
                justifyContent: "space-between",
                padding: "14px 28px",
                zIndex: 5,
                background: "oklch(0.05 0 0 / 0.55)",
                borderBottom: `1px solid ${y.borderSoft}`,
                ...oo(e.loggedIn, .12)
            },
            children: [a.jsx(Dc, {}), a.jsxs("div", {
                style: {
                    display: "flex",
                    alignItems: "center",
                    gap: 16
                },
                children: [a.jsx(Yp, {
                    state: e,
                    onOpenSettings: t.openSettings
                }), a.jsx(Oc, {
                    color: "oklch(0.55 0.01 25)"
                })]
            })]
        }), a.jsxs("div", {
            style: {
                position: "relative",
                flex: 1,
                display: "flex",
                alignItems: "flex-end",
                justifyContent: "space-between",
                padding: "0 40px 20px",
                overflow: "hidden",
                zIndex: 2,
                gap: 24,
                ...oo(e.loggedIn, .22)
            },
            children: [a.jsx("div", {
                style: {
                    position: "absolute",
                    inset: 0,
                    zIndex: 1,
                    pointerEvents: "none",
                    background: "linear-gradient(0deg, oklch(0.04 0 0 / 0.75) 0%, transparent 55%)"
                }
            }), a.jsxs("div", {
                style: {
                    position: "relative",
                    zIndex: 2
                },
                children: [a.jsx(tu, {
                    align: "left"
                }), a.jsxs("div", {
                    style: {
                        display: "flex",
                        alignItems: "center",
                        gap: 10,
                        marginTop: 18
                    },
                    children: [a.jsx("div", {
                        style: {
                            width: 36,
                            height: 2,
                            background: y.red
                        }
                    }), a.jsx("span", {
                        style: {
                            fontFamily: T.body,
                            fontSize: 12,
                            letterSpacing: 3,
                            color: y.textMuted,
                            textTransform: "uppercase"
                        },
                        children: "San Andreas Multiplayer"
                    })]
                })]
            }), a.jsx(bp, {
                onOpenNews: t.openNews,
                changelog: e.news.changelog
            })]
        }), a.jsxs("div", {
            style: {
                position: "relative",
                zIndex: 5,
                padding: "22px 40px",
                background: "oklch(0.04 0 0 / 0.7)",
                borderTop: `1px solid ${y.borderSoft}`,
                display: "flex",
                alignItems: "center",
                justifyContent: "space-between",
                ...oo(e.loggedIn, .32)
            },
            children: [a.jsx(Gp, {
                state: e
            }), a.jsx(Xp, {
                status: e.gameStatus,
                onPlay: t.play,
                lite: e.quality === "lite"
            })]
        }), a.jsx("div", {
            style: {
                position: "absolute",
                bottom: 10,
                left: 16,
                zIndex: 6,
                fontFamily: T.body,
                fontSize: 10,
                letterSpacing: 1,
                color: y.textFaint,
                opacity: e.loggedIn ? 1 : 0,
                transition: "opacity 0.65s cubic-bezier(.16,1,.3,1) 0.32s"
            },
            children: Ji
        })]
    })
}

function Yp({
    state: e,
    onOpenSettings: t
}) {
    return a.jsxs("div", {
        onMouseDown: ri,
        onClick: t,
        title: "Settings",
        onMouseEnter: n => {
            n.currentTarget.style.background = "oklch(0.16 0.015 25 / 0.85)", n.currentTarget.style.borderColor = y.textFaint
        },
        onMouseLeave: n => {
            n.currentTarget.style.background = "oklch(0.12 0.01 25 / 0.7)", n.currentTarget.style.borderColor = y.border
        },
        style: {
            display: "flex",
            alignItems: "center",
            gap: 8,
            background: "oklch(0.12 0.01 25 / 0.7)",
            border: `1px solid ${y.border}`,
            borderRadius: 20,
            padding: "4px 12px 4px 4px",
            cursor: "pointer",
            transition: "background 0.15s, border-color 0.15s"
        },
        children: [a.jsx(Uc, {
            url: e.avatarUrl,
            size: 26
        }), a.jsx("span", {
            style: {
                fontFamily: T.body,
                fontSize: 12,
                fontWeight: 600,
                color: y.textStrong
            },
            children: e.username
        })]
    })
}

function Uc({
    url: e,
    size: t
}) {
    return a.jsx("div", {
        style: {
            width: t,
            height: t,
            borderRadius: "50%",
            flexShrink: 0,
            background: e ? `center/cover url(${e})` : "radial-gradient(circle at 30% 30%, oklch(0.4 0.05 25), oklch(0.18 0.02 25))",
            border: `1px solid ${y.border}`
        }
    })
}

function bp({
    onOpenNews: e,
    changelog: t
}) {
    const n = {
            green: y.green,
            amber: y.amber,
            red: y.redDot
        },
        r = t.bullets.map(l => ({
            dot: n[l.tone],
            text: l.text
        }));
    return a.jsxs("div", {
        onClick: e,
        title: "Open changelog",
        onMouseEnter: l => {
            l.currentTarget.style.borderColor = y.redDot, l.currentTarget.style.background = "oklch(0.1 0.02 25 / 0.9)"
        },
        onMouseLeave: l => {
            l.currentTarget.style.borderColor = y.border, l.currentTarget.style.background = "oklch(0.08 0.015 25 / 0.85)"
        },
        style: {
            position: "relative",
            zIndex: 2,
            width: 340,
            background: "oklch(0.08 0.015 25 / 0.85)",
            border: `1px solid ${y.border}`,
            borderRadius: 10,
            padding: "18px 20px",
            backdropFilter: "blur(6px)",
            cursor: "pointer",
            transition: "background 0.15s, border-color 0.15s"
        },
        children: [a.jsxs("div", {
            style: {
                display: "flex",
                alignItems: "center",
                justifyContent: "space-between",
                marginBottom: 12
            },
            children: [a.jsx("span", {
                style: {
                    fontFamily: T.head,
                    fontSize: 12,
                    fontWeight: 600,
                    letterSpacing: 2,
                    color: y.redBright,
                    textTransform: "uppercase"
                },
                children: "Changelog"
            }), a.jsx("span", {
                style: {
                    fontFamily: T.body,
                    fontSize: 10,
                    letterSpacing: 1,
                    color: y.textMuted,
                    textTransform: "uppercase"
                },
                children: t.version || Ji
            })]
        }), a.jsx("div", {
            style: {
                display: "flex",
                flexDirection: "column",
                gap: 10
            },
            children: r.map((l, o) => a.jsxs("div", {
                style: {
                    display: "flex",
                    gap: 10,
                    alignItems: "flex-start"
                },
                children: [a.jsx("div", {
                    style: {
                        width: 6,
                        height: 6,
                        borderRadius: "50%",
                        background: l.dot,
                        marginTop: 6,
                        flexShrink: 0
                    }
                }), a.jsx("span", {
                    style: {
                        fontFamily: T.body,
                        fontSize: 13,
                        color: y.textStrong,
                        lineHeight: 1.4
                    },
                    children: l.text
                })]
            }, o))
        })]
    })
}

function Tr({
    children: e,
    label: t
}) {
    return a.jsxs("div", {
        style: {
            textAlign: "center"
        },
        children: [e, a.jsx("div", {
            style: {
                fontFamily: T.body,
                fontSize: 10,
                letterSpacing: 1.5,
                color: y.textMuted,
                textTransform: "uppercase",
                marginTop: 2
            },
            children: t
        })]
    })
}
const zr = {
        fontFamily: T.head,
        fontWeight: 700,
        fontSize: 24,
        color: "white"
    },
    io = a.jsx("div", {
        style: {
            width: 1,
            height: 30,
            background: "oklch(0.25 0.01 25)"
        }
    });

function Gp({
    state: e
}) {
    const t = !e.statusOk,
        n = a.jsx("div", {
            style: {
                ...zr,
                color: "oklch(0.55 0.01 25)"
            },
            children: "—"
        });
    return a.jsxs("div", {
        style: {
            display: "flex",
            alignItems: "center",
            gap: 32
        },
        children: [a.jsx(Tr, {
            label: "Online",
            children: t ? n : a.jsx("div", {
                style: {
                    ...zr,
                    transition: "opacity 0.2s"
                },
                children: e.online
            })
        }), io, a.jsx(Tr, {
            label: "Max",
            children: t ? n : a.jsx("div", {
                style: zr,
                children: e.maxPlayers
            })
        }), io, a.jsx(Tr, {
            label: "Ping",
            children: a.jsxs("div", {
                style: {
                    display: "flex",
                    alignItems: "center",
                    gap: 6,
                    justifyContent: "center"
                },
                children: [a.jsx("span", {
                    style: {
                        ...zr,
                        color: En(e.ping)
                    },
                    children: t ? "—" : `${e.ping}ms`
                }), a.jsxs("div", {
                    style: {
                        display: "flex",
                        alignItems: "flex-end",
                        gap: 2,
                        height: 14
                    },
                    children: [a.jsx(_r, {
                        h: 5,
                        on: !0,
                        c: En(e.ping)
                    }), a.jsx(_r, {
                        h: 9,
                        on: !0,
                        c: En(e.ping)
                    }), a.jsx(_r, {
                        h: 14,
                        on: !0,
                        c: En(e.ping)
                    }), a.jsx(_r, {
                        h: 9,
                        c: En(e.ping)
                    })]
                })]
            })
        }), io, a.jsx(Tr, {
            label: "Uptime",
            children: a.jsxs("div", {
                style: {
                    display: "flex",
                    alignItems: "center",
                    gap: 6
                },
                children: [a.jsx("div", {
                    style: {
                        width: 8,
                        height: 8,
                        borderRadius: "50%",
                        background: y.green,
                        boxShadow: "0 0 8px oklch(0.7 0.19 145 / 0.7)"
                    }
                }), a.jsx("span", {
                    style: {
                        fontFamily: T.head,
                        fontWeight: 600,
                        fontSize: 15,
                        color: "white",
                        textTransform: "uppercase"
                    },
                    children: e.uptime
                })]
            })
        })]
    })
}

function En(e) {
    return e > 320 ? y.redBright : e >= 220 ? y.amber : y.green
}

function _r({
    h: e,
    on: t,
    c: n
}) {
    return a.jsx("div", {
        style: {
            width: 3,
            height: e,
            background: t ? n : "oklch(0.3 0.02 25)",
            borderRadius: 1
        }
    })
}

function Xp({
    status: e,
    onPlay: t,
    lite: n
}) {
    const r = e === "idle",
        l = e === "running",
        o = l ? "RUNNING" : e === "connecting" ? "CONNECTING…" : "CONNECT",
        i = r ? "linear-gradient(135deg, oklch(0.62 0.23 25), oklch(0.5 0.24 15))" : l ? "linear-gradient(135deg, oklch(0.55 0.16 150), oklch(0.44 0.16 150))" : "oklch(0.3 0.03 25)",
        u = r ? "0 10px 30px oklch(0.55 0.22 20 / 0.5)" : l ? "0 10px 30px oklch(0.5 0.16 150 / 0.45)" : "none";
    return a.jsxs("button", {
        onClick: t,
        disabled: !r,
        onMouseEnter: s => {
            r && (s.currentTarget.style.filter = "brightness(1.1)", s.currentTarget.style.boxShadow = "0 10px 34px oklch(0.55 0.22 20 / 0.65)")
        },
        onMouseLeave: s => {
            s.currentTarget.style.filter = "none", s.currentTarget.style.boxShadow = u
        },
        style: {
            display: "flex",
            alignItems: "center",
            gap: 14,
            fontFamily: T.head,
            fontWeight: 600,
            fontSize: 20,
            letterSpacing: 3,
            color: "white",
            textTransform: "uppercase",
            background: i,
            border: "none",
            borderRadius: 8,
            padding: "20px 64px",
            cursor: r ? "pointer" : "default",
            boxShadow: u,
            transition: "filter 0.15s, box-shadow 0.15s",
            animation: r && !n ? "nlrp-pulse 2.4s ease-in-out infinite" : "none"
        },
        children: [l ? a.jsx("div", {
            style: {
                width: 12,
                height: 12,
                borderRadius: "50%",
                background: "white",
                boxShadow: "0 0 10px rgba(255,255,255,0.8)"
            }
        }) : a.jsx("div", {
            style: {
                width: 0,
                height: 0,
                borderTop: "9px solid transparent",
                borderBottom: "9px solid transparent",
                borderLeft: "14px solid white",
                opacity: r ? 1 : .4
            }
        }), a.jsx("span", {
            children: o
        })]
    })
}
const Zp = "" + new URL("news-1-DySXWMXn.jpg", import.meta.url).href;

function Ac(e) {
    const t = M.useRef(!1);
    return {
        onMouseDown: n => {
            t.current = n.target === n.currentTarget
        },
        onClick: n => {
            t.current && n.target === n.currentTarget && e(), t.current = !1
        }
    }
}

function Wc(e, t = 24) {
    const n = M.useRef(null),
        [r, l] = M.useState(1);
    return M.useEffect(() => {
        if (!e) {
            l(1);
            return
        }
        const o = () => {
            const u = n.current;
            if (!u) return;
            const s = u.offsetWidth,
                c = u.offsetHeight;
            if (!s || !c) return;
            const m = window.innerWidth - t * 2,
                h = window.innerHeight - t * 2,
                g = Math.min(1, m / s, h / c);
            l(g > 0 && Number.isFinite(g) ? g : 1)
        };
        o();
        const i = new ResizeObserver(o);
        return n.current && i.observe(n.current), window.addEventListener("resize", o), () => {
            i.disconnect(), window.removeEventListener("resize", o)
        }
    }, [e, t]), {
        ref: n,
        style: {
            transform: `scale(${r})`,
            transformOrigin: "center center"
        }
    }
}

function Jp({
    open: e,
    onClose: t,
    announcement: n
}) {
    const r = Ac(t),
        l = Wc(e);
    return e ? a.jsx("div", {
        ...r,
        style: {
            position: "absolute",
            inset: 0,
            zIndex: 11,
            background: "oklch(0.04 0 0 / 0.85)",
            backdropFilter: "blur(4px)",
            display: "flex",
            alignItems: "center",
            justifyContent: "center"
        },
        children: a.jsxs("div", {
            ref: l.ref,
            style: {
                width: 460,
                background: y.panel,
                border: `1px solid ${y.border}`,
                borderRadius: 12,
                overflow: "hidden",
                boxShadow: "0 20px 60px rgba(0,0,0,0.6)",
                ...l.style
            },
            children: [a.jsxs("div", {
                style: {
                    position: "relative",
                    height: 150
                },
                children: [a.jsx("img", {
                    src: n.image || Zp,
                    alt: "",
                    draggable: !1,
                    style: {
                        width: "100%",
                        height: "100%",
                        objectFit: "cover",
                        objectPosition: "center",
                        display: "block",
                        background: "linear-gradient(135deg, oklch(0.3 0.08 25), oklch(0.12 0.02 25))"
                    }
                }), a.jsx("div", {
                    style: {
                        position: "absolute",
                        inset: 0,
                        background: "linear-gradient(0deg, oklch(0.09 0.015 25) 0%, transparent 60%)"
                    }
                }), a.jsx("button", {
                    onClick: t,
                    "aria-label": "Close",
                    style: {
                        position: "absolute",
                        top: 12,
                        right: 12,
                        background: "oklch(0.05 0 0 / 0.6)",
                        border: "none",
                        color: "white",
                        fontSize: 16,
                        width: 28,
                        height: 28,
                        borderRadius: "50%",
                        cursor: "pointer",
                        lineHeight: 1
                    },
                    children: "✕"
                })]
            }), a.jsxs("div", {
                style: {
                    padding: "22px 26px 26px"
                },
                children: [a.jsxs("div", {
                    style: {
                        display: "flex",
                        alignItems: "center",
                        gap: 8,
                        marginBottom: 10
                    },
                    children: [a.jsx("span", {
                        style: {
                            fontFamily: T.head,
                            fontSize: 11,
                            fontWeight: 600,
                            letterSpacing: 1,
                            color: y.redDot,
                            background: "oklch(0.5 0.22 25 / 0.15)",
                            border: "1px solid oklch(0.5 0.22 25 / 0.4)",
                            borderRadius: 4,
                            padding: "3px 10px",
                            textTransform: "uppercase"
                        },
                        children: n.badge
                    }), a.jsx("span", {
                        style: {
                            fontFamily: T.body,
                            fontSize: 11,
                            color: y.textMuted
                        },
                        children: n.date
                    })]
                }), a.jsx("div", {
                    style: {
                        fontFamily: T.head,
                        fontWeight: 700,
                        fontSize: 20,
                        color: "white",
                        textTransform: "uppercase",
                        marginBottom: 10,
                        lineHeight: 1.2
                    },
                    children: n.title
                }), a.jsx("p", {
                    style: {
                        margin: 0,
                        fontFamily: T.body,
                        fontSize: 13,
                        lineHeight: 1.6,
                        color: y.text
                    },
                    children: n.body
                }), a.jsx("button", {
                    onClick: t,
                    style: {
                        marginTop: 20,
                        width: "100%",
                        fontFamily: T.head,
                        fontWeight: 600,
                        fontSize: 13,
                        letterSpacing: 2,
                        textTransform: "uppercase",
                        color: "white",
                        background: y.red,
                        border: "none",
                        borderRadius: 6,
                        padding: 12,
                        cursor: "pointer"
                    },
                    children: "Got It"
                })]
            })]
        })
    }) : null
}
const ms = {
        text: "Increases FPS",
        tone: "good"
    },
    qp = {
        text: "Fixes Tearing",
        tone: "good"
    },
    eh = {
        normal: "Full draw distance.",
        medium: "Shorter draw distance. Fewer objects on screen.",
        low: "Shortest draw distance. Fastest, but you will see pop-in."
    },
    ys = {
        auto: {
            text: "Picked from your system memory.",
            warn: !1
        },
        128: {
            text: "Lowest memory use. Matches genuine SA-MP.",
            warn: !1
        },
        256: {
            text: "Balanced.",
            warn: !1
        },
        512: {
            text: "Keeps more of the world loaded. Needs 8 GB or more.",
            warn: !0
        }
    },
    vs = {
        text: "Heavy",
        tone: "warn"
    },
    th = {
        text: "Changes visibility",
        tone: "warn"
    },
    xs = [{
        key: "Roads",
        label: "HD Roads",
        note: "424 MB · Higher-res road textures.",
        badge: vs
    }, {
        key: "ps2_vehicles_sa",
        label: "PS2 Vehicles",
        note: "71 MB · PS2-era vehicle models.",
        badge: vs
    }, {
        key: "HD Liveries",
        label: "HD Liveries",
        note: "44 MB · Vehicle liveries and decals."
    }, {
        key: "HD Wheels",
        label: "HD Wheels",
        note: "44 MB · Higher-res wheels."
    }, {
        key: "Vegetation",
        label: "HD Vegetation",
        note: "26 MB · Trees, bushes and grass.",
        badge: th
    }, {
        key: "Fonts",
        label: "HD Fonts",
        note: "11 MB · Sharper in-game text."
    }, {
        key: "Weapons",
        label: "HD Weapons",
        note: "8.6 MB · Higher-res weapon models."
    }];

function nh(e) {
    const t = (n, r) => {
        const l = new RegExp(`(?:^|;)${n}=(\\d+)`).exec(e);
        return l ? parseInt(l[1], 10) : r
    };
    return {
        sh: t("sh", 0) !== 0,
        pfx: t("pfx", 0) !== 0,
        dd: t("dd", 0),
        mem: t("mem", 0)
    }
}

function rh(e) {
    return `sh=${e.sh?1:0};pfx=${e.pfx?1:0};dd=${e.dd};mem=${e.mem}`
}
const uo = ["normal", "medium", "low"],
    lh = ["auto", "128", "256", "512"];

function oh({
    state: e,
    actions: t
}) {
    const n = Ac(t.closeSettings),
        r = Wc(e.settingsOpen),
        [l, o] = M.useState("general"),
        i = nh(e.perf),
        u = lh.includes(String(i.mem)) ? String(i.mem) : "auto",
        s = h => t.setPerf(rh({
            ...i,
            ...h
        })),
        c = new Set(e.packsDisabled.split(";").filter(Boolean)),
        m = (h, g) => {
            const k = new Set(c);
            g ? k.delete(h) : k.add(h), t.setPacks(xs.filter(w => k.has(w.key)).map(w => w.key).join(";"))
        };
    return M.useEffect(() => {
        !e.staff && e.serverChoice !== "nlrp" && t.setServerChoice("nlrp")
    }, [e.staff, e.serverChoice, t]), e.settingsOpen ? a.jsx("div", {
        ...n,
        style: {
            position: "absolute",
            inset: 0,
            zIndex: 10,
            background: "oklch(0.04 0 0 / 0.85)",
            backdropFilter: "blur(4px)",
            display: "flex",
            alignItems: "center",
            justifyContent: "center"
        },
        children: a.jsxs("div", {
            ref: r.ref,
            style: {
                width: 560,
                background: y.panel,
                border: `1px solid ${y.border}`,
                borderRadius: 12,
                padding: "28px 32px",
                boxShadow: "0 20px 60px rgba(0,0,0,0.6)",
                ...r.style
            },
            children: [a.jsxs("div", {
                style: {
                    display: "flex",
                    alignItems: "center",
                    justifyContent: "space-between",
                    marginBottom: 24
                },
                children: [a.jsx("span", {
                    style: {
                        fontFamily: T.head,
                        fontWeight: 600,
                        fontSize: 18,
                        letterSpacing: 2,
                        color: "white",
                        textTransform: "uppercase"
                    },
                    children: "Settings"
                }), a.jsx("button", {
                    onClick: t.closeSettings,
                    "aria-label": "Close",
                    style: {
                        background: "none",
                        border: "none",
                        color: y.textMuted,
                        fontSize: 20,
                        cursor: "pointer",
                        lineHeight: 1
                    },
                    children: "✕"
                })]
            }), a.jsxs("div", {
                style: {
                    display: "flex",
                    alignItems: "center",
                    gap: 14,
                    paddingBottom: 20,
                    borderBottom: "1px solid oklch(0.22 0.02 25)"
                },
                children: [a.jsx(Uc, {
                    url: e.avatarUrl,
                    size: 48
                }), a.jsxs("div", {
                    children: [a.jsx("div", {
                        style: {
                            fontFamily: T.body,
                            fontSize: 15,
                            fontWeight: 600,
                            color: "white"
                        },
                        children: e.username
                    }), a.jsx("div", {
                        style: {
                            fontFamily: T.body,
                            fontSize: 12,
                            color: y.textMuted
                        },
                        children: "Logged in via Discord"
                    })]
                })]
            }), a.jsx("div", {
                style: {
                    display: "flex",
                    gap: 4,
                    marginTop: 18,
                    borderBottom: `1px solid ${y.borderSoft}`
                },
                children: [{
                    key: "general",
                    label: "General"
                }, {
                    key: "graphics",
                    label: "Graphics"
                }, {
                    key: "performance",
                    label: "Performance"
                }].map(h => {
                    const g = l === h.key;
                    return a.jsx("button", {
                        onClick: () => o(h.key),
                        style: {
                            fontFamily: T.head,
                            fontSize: 12,
                            fontWeight: 600,
                            letterSpacing: 1.5,
                            textTransform: "uppercase",
                            color: g ? "white" : y.textMuted,
                            background: "none",
                            border: "none",
                            borderBottom: `2px solid ${g?y.red:"transparent"}`,
                            padding: "10px 14px",
                            marginBottom: -1,
                            cursor: "pointer"
                        },
                        children: h.label
                    }, h.key)
                })
            }), a.jsxs("div", {
                className: "nlrp-scroll",
                style: {
                    minHeight: 300,
                    maxHeight: 340,
                    paddingTop: 20,
                    paddingRight: 10
                },
                children: [l === "general" ? a.jsxs(a.Fragment, {
                    children: [a.jsx(Bt, {
                        label: "Player Name",
                        hint: "This is the name you'll appear as in-game.",
                        children: a.jsx("input", {
                            value: e.playerName,
                            maxLength: 24,
                            spellCheck: !1,
                            placeholder: "Player",
                            onChange: h => {
                                const g = h.target.value.replace(/[^0-9A-Za-z[\]()$@._=]/g, "").slice(0, 24);
                                t.setPlayerName(g)
                            },
                            style: {
                                width: "100%",
                                fontFamily: T.body,
                                fontSize: 14,
                                color: "white",
                                background: "oklch(0.06 0.01 25)",
                                border: `1px solid ${y.border}`,
                                borderRadius: 6,
                                padding: "10px 12px",
                                outline: "none"
                            },
                            onFocus: h => h.currentTarget.style.borderColor = y.red,
                            onBlur: h => h.currentTarget.style.borderColor = y.border
                        })
                    }), a.jsx(Bt, {
                        label: "Server",
                        hint: e.staff ? "Which server CONNECT joins. Localhost is for testing on your own machine." : "Which server CONNECT joins.",
                        style: {
                            marginTop: 20
                        },
                        children: a.jsx(Pr, {
                            value: e.serverChoice,
                            onChange: t.setServerChoice,
                            options: [{
                                key: "nlrp",
                                label: "New Life Roleplay",
                                staffOnly: !1
                            }, {
                                key: "beta",
                                label: "New Life Roleplay Beta",
                                staffOnly: !0
                            }, {
                                key: "localhost",
                                label: "Localhost : 7777",
                                staffOnly: !0
                            }].filter(h => e.staff || !h.staffOnly)
                        })
                    }), a.jsxs("div", {
                        style: {
                            display: "flex",
                            flexDirection: "column",
                            gap: 14,
                            marginTop: 20
                        },
                        children: [a.jsx(so, {
                            label: "GTA San Andreas Path",
                            value: e.gtaPath
                        }), a.jsx(so, {
                            label: "Launch Resolution",
                            value: e.resolution
                        }), a.jsx(so, {
                            label: "Auto-update",
                            value: e.autoUpdate ? "Enabled" : "Disabled",
                            valueColor: y.green
                        })]
                    }), a.jsx("button", {
                        onClick: t.logout,
                        style: {
                            marginTop: 26,
                            width: "100%",
                            fontFamily: T.head,
                            fontWeight: 600,
                            fontSize: 13,
                            letterSpacing: 2,
                            textTransform: "uppercase",
                            color: "oklch(0.65 0.2 25)",
                            background: "oklch(0.5 0.22 25 / 0.12)",
                            border: "1px solid oklch(0.5 0.22 25 / 0.4)",
                            borderRadius: 6,
                            padding: 12,
                            cursor: "pointer"
                        },
                        children: "Log Out"
                    })]
                }) : null, l === "graphics" ? a.jsxs(a.Fragment, {
                    children: [a.jsx(Bt, {
                        label: "Launcher Quality",
                        hint: a.jsxs(a.Fragment, {
                            children: ["Lite drops the background video and the blurred panels.", e.qualityDetail ? a.jsxs(a.Fragment, {
                                children: [" ", a.jsxs("span", {
                                    style: {
                                        color: y.textMuted
                                    },
                                    children: ["Detected: ", e.qualityDetail, " → ", e.quality === "lite" ? "Lite" : "Full", "."]
                                })]
                            }) : null]
                        }),
                        children: a.jsx(Pr, {
                            value: e.qualityChoice,
                            onChange: t.setQualityChoice,
                            options: [{
                                key: "auto",
                                label: "Auto"
                            }, {
                                key: "full",
                                label: "Full"
                            }, {
                                key: "lite",
                                label: "Lite"
                            }]
                        })
                    }), a.jsxs(Bt, {
                        label: "Game Content",
                        style: {
                            marginTop: 20
                        },
                        children: [a.jsx("div", {
                            style: {
                                fontFamily: T.body,
                                fontSize: 11,
                                color: y.textFaint,
                                marginBottom: 10
                            },
                            children: "Already installed. Turning one off stops it loading. Restart the game to apply."
                        }), a.jsx("div", {
                            style: {
                                display: "flex",
                                flexDirection: "column",
                                gap: 8
                            },
                            children: xs.map(h => a.jsx(Nr, {
                                label: h.label,
                                hint: h.note,
                                badge: h.badge,
                                checked: !c.has(h.key),
                                onChange: g => m(h.key, g)
                            }, h.key))
                        })]
                    })]
                }) : null, l === "performance" ? a.jsxs(a.Fragment, {
                    children: [a.jsx("div", {
                        style: {
                            fontFamily: T.body,
                            fontSize: 11,
                            color: y.textFaint,
                            marginBottom: 14
                        },
                        children: "These change the game, not the launcher. Restart the game to apply."
                    }), a.jsxs("div", {
                        style: {
                            display: "flex",
                            flexDirection: "column",
                            gap: 8
                        },
                        children: [a.jsx(Nr, {
                            label: "VSync",
                            hint: "Caps FPS to your monitor. Fixes a black screen on some Intel graphics.",
                            badge: qp,
                            checked: e.vsync,
                            onChange: t.setVsync
                        }), a.jsx(Nr, {
                            label: "Disable Shadows",
                            hint: "No ped or vehicle shadows.",
                            badge: ms,
                            checked: i.sh,
                            onChange: h => s({
                                sh: h
                            })
                        }), a.jsx(Nr, {
                            label: "Disable Post Effects",
                            hint: "No grain, heat haze or colour grading.",
                            badge: ms,
                            checked: i.pfx,
                            onChange: h => s({
                                pfx: h
                            })
                        })]
                    }), a.jsx(Bt, {
                        label: "Draw Distance",
                        hint: eh[uo[i.dd] ?? "normal"],
                        style: {
                            marginTop: 20
                        },
                        children: a.jsx(Pr, {
                            value: uo[i.dd] ?? "normal",
                            onChange: h => s({
                                dd: uo.indexOf(h)
                            }),
                            options: [{
                                key: "normal",
                                label: "Normal"
                            }, {
                                key: "medium",
                                label: "Medium"
                            }, {
                                key: "low",
                                label: "Low"
                            }]
                        })
                    }), a.jsx(Bt, {
                        label: "Streaming Memory",
                        hint: ys[u].text,
                        hintColor: ys[u].warn ? y.redBright : void 0,
                        style: {
                            marginTop: 20
                        },
                        children: a.jsx(Pr, {
                            value: u,
                            onChange: h => s({
                                mem: h === "auto" ? 0 : parseInt(h, 10)
                            }),
                            options: [{
                                key: "auto",
                                label: "Auto"
                            }, {
                                key: "128",
                                label: "128 MB"
                            }, {
                                key: "256",
                                label: "256 MB"
                            }, {
                                key: "512",
                                label: "512 MB"
                            }]
                        })
                    })]
                }) : null]
            })]
        })
    }) : null
}

function Bt({
    label: e,
    hint: t,
    hintColor: n,
    style: r,
    children: l
}) {
    return a.jsxs("div", {
        style: r,
        children: [a.jsx("label", {
            style: {
                display: "block",
                fontFamily: T.head,
                fontSize: 11,
                fontWeight: 600,
                letterSpacing: 1.5,
                textTransform: "uppercase",
                color: y.textMuted,
                marginBottom: 8
            },
            children: e
        }), l, t ? a.jsx("div", {
            style: {
                fontFamily: T.body,
                fontSize: 11,
                color: n ?? y.textFaint,
                marginTop: 6
            },
            children: t
        }) : null]
    })
}

function Pr({
    value: e,
    onChange: t,
    options: n
}) {
    return a.jsx("div", {
        style: {
            display: "flex",
            gap: 8
        },
        children: n.map(r => {
            const l = e === r.key;
            return a.jsx("button", {
                onClick: () => t(r.key),
                style: {
                    flex: 1,
                    fontFamily: T.body,
                    fontSize: 13,
                    fontWeight: 600,
                    color: l ? "white" : y.textMuted,
                    background: l ? "oklch(0.5 0.22 25 / 0.16)" : "oklch(0.06 0.01 25)",
                    border: `1px solid ${l?y.red:y.border}`,
                    borderRadius: 6,
                    padding: "10px 12px",
                    cursor: "pointer"
                },
                children: r.label
            }, r.key)
        })
    })
}

function Nr({
    label: e,
    hint: t,
    badge: n,
    checked: r,
    onChange: l
}) {
    const o = (n == null ? void 0 : n.tone) === "warn" ? y.amber : y.green;
    return a.jsxs("button", {
        role: "switch",
        "aria-checked": r,
        onClick: () => l(!r),
        className: r ? "nlrp-toggle is-on" : "nlrp-toggle",
        children: [a.jsxs("span", {
            children: [a.jsxs("span", {
                style: {
                    display: "flex",
                    alignItems: "center",
                    gap: 8
                },
                children: [a.jsx("span", {
                    style: {
                        fontFamily: T.body,
                        fontSize: 13,
                        fontWeight: 600,
                        color: "white"
                    },
                    children: e
                }), n ? a.jsx("span", {
                    style: {
                        fontFamily: T.body,
                        fontSize: 10,
                        fontWeight: 600,
                        color: o,
                        background: `color-mix(in oklch, ${o} 16%, transparent)`,
                        border: `1px solid color-mix(in oklch, ${o} 35%, transparent)`,
                        borderRadius: 4,
                        padding: "2px 6px",
                        whiteSpace: "nowrap"
                    },
                    children: n.text
                }) : null]
            }), a.jsx("span", {
                style: {
                    display: "block",
                    fontFamily: T.body,
                    fontSize: 11,
                    color: y.textFaint,
                    marginTop: 2
                },
                children: t
            })]
        }), a.jsx("span", {
            className: "nlrp-switch",
            children: a.jsx("span", {
                className: "nlrp-knob"
            })
        })]
    })
}

function so({
    label: e,
    value: t,
    valueColor: n
}) {
    return a.jsxs("div", {
        style: {
            display: "flex",
            alignItems: "center",
            justifyContent: "space-between"
        },
        children: [a.jsx("span", {
            style: {
                fontFamily: T.body,
                fontSize: 13,
                color: y.text
            },
            children: e
        }), a.jsx("span", {
            style: {
                fontFamily: T.body,
                fontSize: 12,
                color: n ?? y.textMuted
            },
            children: t
        })]
    })
}

function ih({
    state: e,
    actions: t
}) {
    return e.resumeFailed ? a.jsx("div", {
        style: {
            position: "absolute",
            inset: 0,
            zIndex: 12,
            background: "oklch(0.04 0 0 / 0.85)",
            backdropFilter: "blur(4px)",
            display: "flex",
            alignItems: "center",
            justifyContent: "center"
        },
        children: a.jsxs("div", {
            style: {
                width: 400,
                background: y.panel,
                border: "1px solid oklch(0.4 0.15 25 / 0.5)",
                borderRadius: 12,
                padding: "30px 32px",
                textAlign: "center",
                boxShadow: "0 20px 60px rgba(0,0,0,0.6)"
            },
            children: [a.jsx("div", {
                style: {
                    fontSize: 40,
                    marginBottom: 12
                },
                children: "📡"
            }), a.jsx("div", {
                style: {
                    fontFamily: T.head,
                    fontWeight: 600,
                    fontSize: 18,
                    letterSpacing: 1,
                    color: "oklch(0.7 0.2 25)",
                    textTransform: "uppercase",
                    marginBottom: 10
                },
                children: "We couldn't log you in"
            }), a.jsx("div", {
                style: {
                    fontFamily: T.body,
                    fontSize: 13,
                    lineHeight: 1.6,
                    color: y.text,
                    marginBottom: 22
                },
                children: "Please check your internet connection and try again."
            }), a.jsx("button", {
                onClick: t.retryResume,
                onMouseEnter: n => n.currentTarget.style.filter = "brightness(1.1)",
                onMouseLeave: n => n.currentTarget.style.filter = "none",
                style: {
                    width: "100%",
                    fontFamily: T.head,
                    fontWeight: 600,
                    fontSize: 14,
                    letterSpacing: 2,
                    textTransform: "uppercase",
                    color: "white",
                    background: y.red,
                    border: "none",
                    borderRadius: 6,
                    padding: "13px",
                    cursor: "pointer",
                    boxShadow: "0 6px 18px oklch(0.5 0.22 25 / 0.4)",
                    transition: "filter 0.15s"
                },
                children: "Retry"
            })]
        })
    }) : null
}

function uh({
    state: e,
    actions: t
}) {
    const n = e.crash;
    if (!n) return null;
    const r = e.crashReporting,
        l = e.crashReported,
        o = l ? "Reported ✓" : r ? "Sending…" : "Report Crash",
        u = [
            ["Exception", n.code],
            ["Address", n.addr],
            ["Crash site", n.site],
            ["Time", n.time]
        ].filter(([, s]) => !!s);
    return a.jsxs("div", {
        style: {
            position: "absolute",
            inset: 0,
            zIndex: 30,
            background: "oklch(0.03 0 0 / 0.88)",
            backdropFilter: "blur(6px)",
            display: "flex",
            alignItems: "center",
            justifyContent: "center",
            animation: "nlrpCrashFade 0.2s ease"
        },
        children: [a.jsx("style", {
            children: "@keyframes nlrpCrashFade{from{opacity:0}to{opacity:1}}"
        }), a.jsxs("div", {
            style: {
                width: 460,
                background: y.panel,
                border: "1px solid oklch(0.4 0.15 25 / 0.55)",
                borderRadius: 14,
                padding: "34px 34px 28px",
                boxShadow: "0 30px 90px rgba(0,0,0,0.7)",
                position: "relative",
                overflow: "hidden"
            },
            children: [a.jsx("div", {
                style: {
                    position: "absolute",
                    top: 0,
                    left: 0,
                    right: 0,
                    height: 3,
                    background: `linear-gradient(90deg, transparent, ${y.red}, transparent)`
                }
            }), a.jsxs("div", {
                style: {
                    display: "flex",
                    alignItems: "center",
                    gap: 15,
                    marginBottom: 18
                },
                children: [a.jsx("div", {
                    style: {
                        width: 48,
                        height: 48,
                        flexShrink: 0,
                        borderRadius: 12,
                        display: "flex",
                        alignItems: "center",
                        justifyContent: "center",
                        color: y.redBright,
                        background: "oklch(0.5 0.22 25 / 0.14)",
                        border: "1px solid oklch(0.5 0.22 25 / 0.35)"
                    },
                    children: a.jsxs("svg", {
                        width: "24",
                        height: "24",
                        viewBox: "0 0 24 24",
                        fill: "none",
                        stroke: "currentColor",
                        strokeWidth: "1.9",
                        strokeLinecap: "round",
                        strokeLinejoin: "round",
                        children: [a.jsx("path", {
                            d: "M10.29 3.86 1.82 18a2 2 0 0 0 1.71 3h16.94a2 2 0 0 0 1.71-3L13.71 3.86a2 2 0 0 0-3.42 0z"
                        }), a.jsx("line", {
                            x1: "12",
                            y1: "9",
                            x2: "12",
                            y2: "13.5"
                        }), a.jsx("circle", {
                            cx: "12",
                            cy: "17",
                            r: "0.6",
                            fill: "currentColor",
                            stroke: "none"
                        })]
                    })
                }), a.jsxs("div", {
                    children: [a.jsx("div", {
                        style: {
                            fontFamily: T.head,
                            fontWeight: 600,
                            fontSize: 20,
                            letterSpacing: .5,
                            color: y.white,
                            textTransform: "uppercase",
                            lineHeight: 1.1
                        },
                        children: "Game Crashed"
                    }), a.jsx("div", {
                        style: {
                            fontFamily: T.body,
                            fontSize: 12.5,
                            color: y.textMuted,
                            marginTop: 3
                        },
                        children: "The NLRP client stopped unexpectedly"
                    })]
                })]
            }), a.jsx("div", {
                style: {
                    fontFamily: T.body,
                    fontSize: 13,
                    lineHeight: 1.65,
                    color: y.text,
                    marginBottom: u.length ? 18 : 24
                },
                children: "Send the crash report to help us resolve it, or return to the launcher to reconnect."
            }), u.length > 0 && a.jsx("div", {
                style: {
                    background: y.bgDeep,
                    border: `1px solid ${y.borderSoft}`,
                    borderRadius: 8,
                    padding: "12px 14px",
                    marginBottom: 24,
                    fontFamily: "'Consolas','SFMono-Regular',monospace",
                    fontSize: 12
                },
                children: u.map(([s, c]) => a.jsxs("div", {
                    style: {
                        display: "flex",
                        justifyContent: "space-between",
                        padding: "2px 0",
                        gap: 12
                    },
                    children: [a.jsx("span", {
                        style: {
                            color: y.textFaint
                        },
                        children: s
                    }), a.jsx("span", {
                        style: {
                            color: y.textStrong,
                            textAlign: "right",
                            wordBreak: "break-all"
                        },
                        children: c
                    })]
                }, s))
            }), a.jsxs("div", {
                style: {
                    display: "flex",
                    gap: 10
                },
                children: [a.jsx("button", {
                    onClick: t.dismissCrash,
                    onMouseEnter: s => s.currentTarget.style.background = y.panelSoft,
                    onMouseLeave: s => s.currentTarget.style.background = "transparent",
                    style: {
                        flex: 1,
                        fontFamily: T.head,
                        fontWeight: 600,
                        fontSize: 13,
                        letterSpacing: 2,
                        textTransform: "uppercase",
                        color: y.text,
                        background: "transparent",
                        border: `1px solid ${y.border}`,
                        borderRadius: 6,
                        padding: "13px",
                        cursor: "pointer",
                        transition: "background 0.15s"
                    },
                    children: "Close"
                }), a.jsx("button", {
                    onClick: t.reportCrash,
                    disabled: r || l,
                    onMouseEnter: s => s.currentTarget.style.filter = "brightness(1.1)",
                    onMouseLeave: s => s.currentTarget.style.filter = "none",
                    style: {
                        flex: 1,
                        fontFamily: T.head,
                        fontWeight: 600,
                        fontSize: 13,
                        letterSpacing: 2,
                        textTransform: "uppercase",
                        color: "white",
                        background: l ? y.green : y.red,
                        border: "none",
                        borderRadius: 6,
                        padding: "13px",
                        cursor: r || l ? "default" : "pointer",
                        opacity: r ? .75 : 1,
                        boxShadow: l ? "none" : "0 6px 18px oklch(0.5 0.22 25 / 0.4)",
                        transition: "filter 0.15s, background 0.2s"
                    },
                    children: o
                })]
            })]
        })]
    })
}
const ks = {
        0: {
            title: "Disconnected",
            subtitle: "You were disconnected from the server",
            tone: "neutral",
            icon: "plug",
            reconnect: !0
        },
        1: {
            title: "Kicked",
            subtitle: "An admin removed you from the server",
            tone: "amber",
            icon: "warn",
            reconnect: !0
        },
        2: {
            title: "Banned",
            subtitle: "You are banned from New Life Roleplay",
            tone: "red",
            icon: "ban",
            reconnect: !1
        },
        3: {
            title: "Connection Lost",
            subtitle: "The connection to the server timed out",
            tone: "neutral",
            icon: "plug",
            reconnect: !0
        },
        4: {
            title: "Connection Rejected",
            subtitle: "The server refused the connection",
            tone: "amber",
            icon: "warn",
            reconnect: !0
        },
        5: {
            title: "Server Full",
            subtitle: "There were no free player slots",
            tone: "neutral",
            icon: "plug",
            reconnect: !0
        },
        6: {
            title: "Wrong Password",
            subtitle: "The server password was incorrect",
            tone: "amber",
            icon: "warn",
            reconnect: !0
        },
        7: {
            title: "No Response",
            subtitle: "The server didn't respond",
            tone: "neutral",
            icon: "plug",
            reconnect: !0
        },
        8: {
            title: "Files Modified",
            subtitle: "Your game files failed the integrity check",
            tone: "red",
            icon: "warn",
            reconnect: !1
        },
        9: {
            title: "Update Required",
            subtitle: "Restart the launcher to get the update",
            tone: "neutral",
            icon: "warn",
            reconnect: !1
        }
    },
    sh = {
        red: {
            accent: y.redBright,
            hi: "oklch(0.7 0.2 25)",
            hue: "25"
        },
        amber: {
            accent: y.amber,
            hi: "oklch(0.86 0.16 90)",
            hue: "90"
        },
        neutral: {
            accent: "oklch(0.74 0.08 240)",
            hi: "oklch(0.82 0.09 240)",
            hue: "240"
        }
    };

function ah({
    name: e
}) {
    const t = {
        width: 30,
        height: 30,
        viewBox: "0 0 24 24",
        fill: "none",
        stroke: "currentColor",
        strokeWidth: 1.8,
        strokeLinecap: "round",
        strokeLinejoin: "round"
    };
    return e === "ban" ? a.jsxs("svg", {
        ...t,
        children: [a.jsx("circle", {
            cx: "12",
            cy: "12",
            r: "9"
        }), a.jsx("line", {
            x1: "5.6",
            y1: "5.6",
            x2: "18.4",
            y2: "18.4"
        })]
    }) : e === "warn" ? a.jsxs("svg", {
        ...t,
        children: [a.jsx("path", {
            d: "M10.29 3.86 1.82 18a2 2 0 0 0 1.71 3h16.94a2 2 0 0 0 1.71-3L13.71 3.86a2 2 0 0 0-3.42 0z"
        }), a.jsx("line", {
            x1: "12",
            y1: "9",
            x2: "12",
            y2: "13.5"
        }), a.jsx("circle", {
            cx: "12",
            cy: "17",
            r: "0.7",
            fill: "currentColor",
            stroke: "none"
        })]
    }) : a.jsxs("svg", {
        ...t,
        children: [a.jsx("path", {
            d: "M18 3v5a4 4 0 0 1-4 4h-4a4 4 0 0 1-4-4V3"
        }), a.jsx("line", {
            x1: "12",
            y1: "12",
            x2: "12",
            y2: "21"
        }), a.jsx("line", {
            x1: "8",
            y1: "3",
            x2: "8",
            y2: "6"
        }), a.jsx("line", {
            x1: "16",
            y1: "3",
            x2: "16",
            y2: "6"
        })]
    })
}

function ch({
    state: e,
    actions: t
}) {
    const n = e.exit;
    if (!n) return null;
    const r = ks[n.kind] ?? ks[0],
        l = sh[r.tone],
        o = l.hue,
        u = [
            ["Reason", n.reason],
            ["By", n.admin],
            ["Duration", n.kind === 2 ? n.duration && n.duration > 0 ? `${n.duration} day${n.duration===1?"":"s"}` : "Permanent" : void 0]
        ].filter(([, c]) => !!c),
        s = () => {
            t.dismissExit(), t.play()
        };
    return a.jsxs("div", {
        style: {
            position: "absolute",
            inset: 0,
            zIndex: 30,
            background: "radial-gradient(120% 90% at 50% 40%, oklch(0.05 0 0 / 0.72), oklch(0.02 0 0 / 0.92))",
            backdropFilter: "blur(9px)",
            display: "flex",
            alignItems: "center",
            justifyContent: "center",
            animation: "nlrpExitOverlay 0.22s ease"
        },
        children: [a.jsx("style", {
            children: `
        @keyframes nlrpExitOverlay { from { opacity: 0 } to { opacity: 1 } }
        @keyframes nlrpExitCard {
          from { opacity: 0; transform: translateY(10px) scale(0.965) }
          to   { opacity: 1; transform: translateY(0) scale(1) }
        }
        @keyframes nlrpExitGlow {
          0%,100% { opacity: 0.55 } 50% { opacity: 0.9 }
        }
        @media (prefers-reduced-motion: reduce) {
          .nlrp-exit-card { animation: none !important }
          .nlrp-exit-halo { animation: none !important }
        }
      `
        }), a.jsxs("div", {
            className: "nlrp-exit-card",
            style: {
                position: "relative",
                width: 484,
                borderRadius: 18,
                padding: "34px 32px 26px",
                background: `linear-gradient(168deg, oklch(0.115 0.014 ${o} / 0.96), ${y.panel} 46%, oklch(0.07 0.008 ${o}) 100%)`,
                border: `1px solid oklch(0.5 0.12 ${o} / 0.32)`,
                boxShadow: `0 40px 120px oklch(0.02 0 0 / 0.75), 0 0 0 1px oklch(0.02 0 0 / 0.6), 0 0 44px oklch(0.5 0.2 ${o} / 0.12)`,
                overflow: "hidden",
                animation: "nlrpExitCard 0.34s cubic-bezier(0.16, 1, 0.3, 1)"
            },
            children: [a.jsx("div", {
                className: "nlrp-exit-halo",
                style: {
                    position: "absolute",
                    top: -90,
                    left: -60,
                    width: 320,
                    height: 240,
                    pointerEvents: "none",
                    background: `radial-gradient(closest-side, oklch(0.55 0.2 ${o} / 0.28), transparent 72%)`,
                    filter: "blur(6px)",
                    animation: "nlrpExitGlow 4.5s ease-in-out infinite"
                }
            }), a.jsx("div", {
                style: {
                    position: "absolute",
                    top: 0,
                    left: 0,
                    right: 0,
                    height: 2,
                    background: `linear-gradient(90deg, transparent, ${l.accent}, transparent)`,
                    opacity: .9
                }
            }), a.jsxs("div", {
                style: {
                    position: "relative",
                    display: "flex",
                    alignItems: "center",
                    gap: 17,
                    marginBottom: 22
                },
                children: [a.jsx("div", {
                    style: {
                        width: 58,
                        height: 58,
                        flexShrink: 0,
                        borderRadius: 15,
                        display: "flex",
                        alignItems: "center",
                        justifyContent: "center",
                        color: l.hi,
                        background: `linear-gradient(155deg, oklch(0.42 0.16 ${o} / 0.28), oklch(0.28 0.1 ${o} / 0.12))`,
                        border: `1px solid oklch(0.6 0.18 ${o} / 0.45)`,
                        boxShadow: `0 8px 22px oklch(0.5 0.2 ${o} / 0.28), inset 0 1px 0 oklch(0.85 0.12 ${o} / 0.25)`
                    },
                    children: a.jsx(ah, {
                        name: r.icon
                    })
                }), a.jsxs("div", {
                    style: {
                        minWidth: 0
                    },
                    children: [a.jsx("div", {
                        style: {
                            fontFamily: T.head,
                            fontWeight: 700,
                            fontSize: 27,
                            letterSpacing: 1.2,
                            lineHeight: 1.04,
                            color: y.white,
                            textTransform: "uppercase",
                            textShadow: `0 2px 14px oklch(0.5 0.2 ${o} / 0.35)`,
                            textWrap: "balance"
                        },
                        children: r.title
                    }), a.jsx("div", {
                        style: {
                            fontFamily: T.body,
                            fontSize: 13,
                            color: y.textMuted,
                            marginTop: 5
                        },
                        children: r.subtitle
                    })]
                })]
            }), u.length > 0 && a.jsxs("div", {
                style: {
                    position: "relative",
                    background: "oklch(0.03 0.004 260 / 0.7)",
                    border: `1px solid ${y.borderSoft}`,
                    borderRadius: 12,
                    padding: "6px 16px",
                    marginBottom: 24,
                    boxShadow: "inset 0 1px 0 oklch(1 0 0 / 0.03)",
                    overflow: "hidden"
                },
                children: [a.jsx("div", {
                    style: {
                        position: "absolute",
                        top: 10,
                        bottom: 10,
                        left: 0,
                        width: 3,
                        borderRadius: 3,
                        background: `linear-gradient(${l.accent}, oklch(0.4 0.14 ${o} / 0.5))`
                    }
                }), u.map(([c, m], h) => a.jsxs("div", {
                    style: {
                        display: "flex",
                        justifyContent: "space-between",
                        alignItems: "baseline",
                        gap: 16,
                        padding: "11px 2px",
                        borderTop: h === 0 ? "none" : "1px solid oklch(1 0 0 / 0.05)"
                    },
                    children: [a.jsx("span", {
                        style: {
                            fontFamily: T.body,
                            fontSize: 11,
                            letterSpacing: .8,
                            textTransform: "uppercase",
                            color: y.textFaint,
                            flexShrink: 0
                        },
                        children: c
                    }), a.jsx("span", {
                        style: {
                            fontFamily: T.body,
                            fontSize: 14,
                            fontWeight: 600,
                            color: y.textStrong,
                            textAlign: "right",
                            wordBreak: "break-word"
                        },
                        children: m
                    })]
                }, c))]
            }), u.length === 0 && a.jsx("div", {
                style: {
                    height: 8
                }
            }), a.jsxs("div", {
                style: {
                    position: "relative",
                    display: "flex",
                    gap: 11
                },
                children: [a.jsx("button", {
                    onClick: t.dismissExit,
                    onMouseEnter: c => {
                        c.currentTarget.style.background = y.panelSoft, c.currentTarget.style.borderColor = y.textFaint, c.currentTarget.style.color = y.textStrong
                    },
                    onMouseLeave: c => {
                        c.currentTarget.style.background = "transparent", c.currentTarget.style.borderColor = y.border, c.currentTarget.style.color = y.text
                    },
                    style: {
                        flex: r.reconnect ? 1 : 2,
                        fontFamily: T.head,
                        fontWeight: 600,
                        fontSize: 13,
                        letterSpacing: 2.5,
                        textTransform: "uppercase",
                        color: y.text,
                        background: "transparent",
                        border: `1px solid ${y.border}`,
                        borderRadius: 8,
                        padding: "14px",
                        cursor: "pointer",
                        transition: "background 0.15s, border-color 0.15s, color 0.15s"
                    },
                    children: "Close"
                }), r.reconnect && a.jsx("button", {
                    onClick: s,
                    onMouseEnter: c => {
                        c.currentTarget.style.filter = "brightness(1.08)", c.currentTarget.style.transform = "translateY(-1px)"
                    },
                    onMouseLeave: c => {
                        c.currentTarget.style.filter = "none", c.currentTarget.style.transform = "translateY(0)"
                    },
                    style: {
                        flex: 1.35,
                        position: "relative",
                        fontFamily: T.head,
                        fontWeight: 700,
                        fontSize: 13,
                        letterSpacing: 2.5,
                        textTransform: "uppercase",
                        color: `oklch(0.16 0.03 ${o})`,
                        background: `linear-gradient(180deg, ${l.hi}, ${l.accent})`,
                        border: "none",
                        borderRadius: 8,
                        padding: "14px",
                        cursor: "pointer",
                        boxShadow: `0 8px 24px oklch(0.5 0.2 ${o} / 0.4), inset 0 1px 0 oklch(1 0 0 / 0.35)`,
                        transition: "filter 0.15s, transform 0.15s"
                    },
                    children: "Reconnect"
                })]
            })]
        })]
    })
}

function dh({
    toast: e
}) {
    if (!e) return null;
    const t = e.type === "error" ? y.redDot : y.green;
    return a.jsxs("div", {
        style: {
            position: "absolute",
            bottom: 24,
            right: 24,
            zIndex: 20,
            display: "flex",
            alignItems: "center",
            gap: 10,
            background: "oklch(0.1 0.015 25 / 0.95)",
            border: `1px solid ${y.border}`,
            borderRadius: 8,
            padding: "12px 18px",
            boxShadow: "0 10px 30px rgba(0,0,0,0.5)"
        },
        children: [a.jsx("div", {
            style: {
                width: 8,
                height: 8,
                borderRadius: "50%",
                background: t
            }
        }), a.jsx("span", {
            style: {
                fontFamily: T.body,
                fontSize: 13,
                color: "white"
            },
            children: e.message
        })]
    })
}
const fh = "" + new URL("bg-main-By3J1Zsp.png", import.meta.url).href,
    ph = "" + new URL("bg-main-BWvULcgg.mp4", import.meta.url).href,
    hh = "" + new URL("bg-main-lite-ssttM7Bm.webp", import.meta.url).href;

function gh() {
    const [e, t] = Np();
    return M.useEffect(() => {
        document.documentElement.dataset.quality = e.quality
    }, [e.quality]), a.jsxs("div", {
        style: {
            width: ps.width,
            height: ps.height,
            position: "relative",
            overflow: "hidden",
            fontFamily: "'Inter', sans-serif",
            background: y.bg,
            boxShadow: "0 40px 120px rgba(0,0,0,0.6)",
            borderRadius: 10,
            border: "1px solid oklch(0.26 0.02 25)",
            display: "flex",
            flexDirection: "column"
        },
        children: [a.jsx("div", {
            style: {
                position: "absolute",
                inset: 0,
                zIndex: 0
            },
            children: e.quality === "lite" ? a.jsx(qi, {
                src: hh
            }) : a.jsx(Lp, {
                src: ph,
                poster: fh,
                paused: e.gameStatus !== "idle"
            })
        }), a.jsx("div", {
            style: {
                position: "absolute",
                inset: 0,
                zIndex: 1,
                pointerEvents: "none",
                background: "linear-gradient(0deg, oklch(0.04 0 0 / 0.6) 0%, transparent 32%, transparent 68%, oklch(0.04 0 0 / 0.55) 100%)"
            }
        }), a.jsx(Kp, {
            state: e,
            actions: t
        }), a.jsx(Op, {
            state: e,
            actions: t
        }), a.jsx(Vp, {
            state: e,
            actions: t
        }), a.jsx(dh, {
            toast: e.toast
        }), a.jsx(Jp, {
            open: e.newsOpen,
            onClose: t.closeNews,
            announcement: e.news.announcement
        }), a.jsx(oh, {
            state: e,
            actions: t
        }), a.jsx(ih, {
            state: e,
            actions: t
        }), a.jsx(uh, {
            state: e,
            actions: t
        }), a.jsx(ch, {
            state: e,
            actions: t
        })]
    })
}
Mc(document.getElementById("root")).render(a.jsx(M.StrictMode, {
    children: a.jsx(gh, {})
}));